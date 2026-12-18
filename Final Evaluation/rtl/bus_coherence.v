`timescale 1ns/1ps
// ============================================================================
// bus_coherence.v  --  FULL MESI coherence manager (end-evaluation)
// Arbitrates the shared bus, broadcasts each request to the peer L1 on the
// snoop bus, samples the peer's snoop response, and then completes the
// request by one of:
//   * intervention    - peer held the line Modified and supplied the data
//   * L2/memory fetch - no peer copy, or peer held a clean copy
//   * upgrade         - BusUpgr, peer invalidated, no data movement
// It also tells the requester (via *_resp_shared) whether to install the
// line in E (sole copy) or S (a peer also holds it). Pure write-backs of a
// dirty victim (req_we=1) bypass the snoop and write straight to L2.
//
// Handshake: an L1 holds *_req_valid high until it sees *_resp_valid, and
// drops it on the following clock edge. B_RELEASE is the one idle cycle that
// lets that drop become visible, so a held request is never accepted twice.
// Arbitration is round-robin when both L1s request in the same cycle.
// ============================================================================
module bus_coherence #(
    parameter integer ADDR_WIDTH = 32
)(
    input  wire                   clk,
    input  wire                   rst_n,
    // ---- core 0 L1 ----
    input  wire                   m0_req_valid,
    input  wire [1:0]             m0_req_cmd,
    input  wire                   m0_req_we,
    input  wire [ADDR_WIDTH-1:0]  m0_req_addr,
    input  wire [31:0]            m0_req_wdata,
    output reg                    m0_resp_valid,
    output reg  [31:0]            m0_resp_rdata,
    output reg                    m0_resp_shared,
    // ---- core 1 L1 ----
    input  wire                   m1_req_valid,
    input  wire [1:0]             m1_req_cmd,
    input  wire                   m1_req_we,
    input  wire [ADDR_WIDTH-1:0]  m1_req_addr,
    input  wire [31:0]            m1_req_wdata,
    output reg                    m1_resp_valid,
    output reg  [31:0]            m1_resp_rdata,
    output reg                    m1_resp_shared,
    // ---- to L2 ----
    output reg                    l2_req_valid,
    output reg                    l2_req_we,
    output reg  [ADDR_WIDTH-1:0]  l2_req_addr,
    output reg  [31:0]            l2_req_wdata,
    input  wire                   l2_resp_valid,
    input  wire [31:0]            l2_resp_rdata,
    // ---- snoop broadcast to both L1s ----
    output reg                    snoop_bus_valid,
    output reg  [1:0]             snoop_bus_cmd,
    output reg  [ADDR_WIDTH-1:0]  snoop_bus_addr,
    output reg  [1:0]             snoop_bus_owner,
    // ---- snoop responses from both L1s ----
    input  wire                   s0_hit,
    input  wire                   s0_prov_valid,
    input  wire [31:0]            s0_prov_data,
    input  wire                   s1_hit,
    input  wire                   s1_prov_valid,
    input  wire [31:0]            s1_prov_data
);
    localparam [1:0] BUS_RD=2'b01, BUS_RDX=2'b10, BUS_UPG=2'b11;

    localparam [3:0] B_IDLE=0, B_SNOOP=1, B_SNOOPWAIT=2, B_SNOOPSAMPLE=3,
                     B_L2REQ=4, B_L2WAIT=5, B_MEMWB=6, B_MEMWBWAIT=7,
                     B_WBREQ=8, B_WBWAIT=9, B_RESP=10, B_RELEASE=11;
    reg [3:0] state;

    reg                   owner;
    reg                   last_owner;     // for round-robin arbitration
    reg                   lat_we;
    reg [1:0]             lat_cmd;
    reg [ADDR_WIDTH-1:0]  lat_addr;
    reg [31:0]            lat_wdata;
    reg [31:0]            resp_data;
    reg                   resp_shared;

    // peer snoop response (peer = the core that did NOT issue the request)
    reg       peer_hit, peer_prov;
    reg [31:0] peer_data;
    reg       pick1;

    // performance counters (read by the testbenches)
    integer cnt_busrd, cnt_busrdx, cnt_busupg, cnt_wb, cnt_interv, cnt_l2_from_bus;

    task clear_counters;
        begin
            cnt_busrd<=0; cnt_busrdx<=0; cnt_busupg<=0; cnt_wb<=0; cnt_interv<=0; cnt_l2_from_bus<=0;
        end
    endtask

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state <= B_IDLE;
            last_owner <= 1'b1;               // core 0 wins the first tie
            m0_resp_valid <= 1'b0; m1_resp_valid <= 1'b0;
            m0_resp_shared <= 1'b0; m1_resp_shared <= 1'b0;
            l2_req_valid  <= 1'b0; snoop_bus_valid <= 1'b0;
            clear_counters;
        end else begin
            m0_resp_valid   <= 1'b0;
            m1_resp_valid   <= 1'b0;
            l2_req_valid    <= 1'b0;
            snoop_bus_valid <= 1'b0;

            case (state)
            // ----------------------------------------------------------------
            B_IDLE: if (m0_req_valid || m1_req_valid) begin
                // round-robin: on a tie, serve the core that was NOT served last
                pick1 = m1_req_valid && (!m0_req_valid || last_owner == 1'b0);
                owner      <= pick1;
                last_owner <= pick1;
                lat_we     <= pick1 ? m1_req_we    : m0_req_we;
                lat_cmd    <= pick1 ? m1_req_cmd   : m0_req_cmd;
                lat_addr   <= pick1 ? m1_req_addr  : m0_req_addr;
                lat_wdata  <= pick1 ? m1_req_wdata : m0_req_wdata;
                if (pick1 ? m1_req_we : m0_req_we) begin
                    cnt_wb <= cnt_wb + 1;
                    state  <= B_WBREQ;
                end else begin
                    case (pick1 ? m1_req_cmd : m0_req_cmd)
                        BUS_RD:  cnt_busrd  <= cnt_busrd  + 1;
                        BUS_RDX: cnt_busrdx <= cnt_busrdx + 1;
                        default: cnt_busupg <= cnt_busupg + 1;
                    endcase
                    state <= B_SNOOP;
                end
            end
            // ----------------------------------------------------------------
            B_SNOOP: begin
                snoop_bus_valid <= 1'b1;
                snoop_bus_cmd   <= lat_cmd;
                snoop_bus_addr  <= lat_addr;
                snoop_bus_owner <= {1'b0, owner};
                state <= B_SNOOPWAIT;
            end
            // ---- settle cycle: snoop_bus_valid is high this cycle, the peer
            //      registers its response now; sample it next cycle ----
            B_SNOOPWAIT: state <= B_SNOOPSAMPLE;
            // ----------------------------------------------------------------
            B_SNOOPSAMPLE: begin
                peer_hit  = (owner == 1'b0) ? s1_hit        : s0_hit;
                peer_prov = (owner == 1'b0) ? s1_prov_valid : s0_prov_valid;
                peer_data = (owner == 1'b0) ? s1_prov_data  : s0_prov_data;

                if (peer_prov) cnt_interv <= cnt_interv + 1;

                if (lat_cmd == BUS_UPG) begin
                    resp_shared <= 1'b0;           // requester keeps its data, becomes M
                    if (peer_prov) begin
                        // stale upgrade: the peer had already taken the line to M.
                        // Its dirty data must not be lost -> write it to L2. The
                        // requester will find its copy invalid and retry as BusRdX.
                        lat_wdata <= peer_data;
                        state <= B_MEMWB;
                    end else
                        state <= B_RESP;
                end else if (peer_prov) begin      // intervention: peer supplied dirty data
                    resp_data <= peer_data;
                    if (lat_cmd == BUS_RD) begin
                        resp_shared <= 1'b1;       // both caches hold S
                        lat_wdata   <= peer_data;  // write flushed data down to L2
                        state <= B_MEMWB;
                    end else begin                 // BUS_RDX: requester becomes M, peer invalid
                        resp_shared <= 1'b0;
                        state <= B_RESP;
                    end
                end else if (peer_hit) begin       // peer holds a clean copy (E/S)
                    resp_shared <= (lat_cmd == BUS_RD) ? 1'b1 : 1'b0;
                    state <= B_L2REQ;              // fetch data from L2
                end else begin                     // no peer copy at all
                    resp_shared <= 1'b0;           // read -> E, write -> M
                    state <= B_L2REQ;
                end
            end
            // ----------------------------------------------------------------
            B_L2REQ: begin
                l2_req_valid <= 1'b1; l2_req_we <= 1'b0; l2_req_addr <= lat_addr;
                cnt_l2_from_bus <= cnt_l2_from_bus + 1;
                state <= B_L2WAIT;
            end
            B_L2WAIT: if (l2_resp_valid) begin
                resp_data <= l2_resp_rdata;
                state <= B_RESP;
            end
            // ---- flush intervened data down to L2 (keeps backing store clean) ----
            B_MEMWB: begin
                l2_req_valid <= 1'b1; l2_req_we <= 1'b1;
                l2_req_addr  <= lat_addr; l2_req_wdata <= lat_wdata;
                cnt_l2_from_bus <= cnt_l2_from_bus + 1;
                state <= B_MEMWBWAIT;
            end
            B_MEMWBWAIT: if (l2_resp_valid) state <= B_RESP;
            // ---- pure write-back of a dirty victim ----
            B_WBREQ: begin
                l2_req_valid <= 1'b1; l2_req_we <= 1'b1;
                l2_req_addr  <= lat_addr; l2_req_wdata <= lat_wdata;
                cnt_l2_from_bus <= cnt_l2_from_bus + 1;
                state <= B_WBWAIT;
            end
            B_WBWAIT: if (l2_resp_valid) state <= B_RESP;
            // ----------------------------------------------------------------
            B_RESP: begin
                if (owner == 1'b0) begin
                    m0_resp_valid  <= 1'b1;
                    m0_resp_rdata  <= resp_data;
                    m0_resp_shared <= resp_shared;
                end else begin
                    m1_resp_valid  <= 1'b1;
                    m1_resp_rdata  <= resp_data;
                    m1_resp_shared <= resp_shared;
                end
                state <= B_RELEASE;
            end
            // requester drops its held request this cycle; don't re-accept it
            B_RELEASE: state <= B_IDLE;
            /*verilator coverage_off*/  // unreachable: 12 states in a 4-bit register, 12..15 never assigned
            default:   state <= B_IDLE;
            /*verilator coverage_on*/
            endcase
        end
    end
endmodule
