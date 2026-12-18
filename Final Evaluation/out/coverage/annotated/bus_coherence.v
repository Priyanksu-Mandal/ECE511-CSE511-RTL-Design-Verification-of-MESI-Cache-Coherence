//      // verilator_coverage annotation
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
 183768     input  wire                   clk,
~000016     input  wire                   rst_n,
            // ---- core 0 L1 ----
 003136     input  wire                   m0_req_valid,
~000779     input  wire [1:0]             m0_req_cmd,
~000507     input  wire                   m0_req_we,
~000808     input  wire [ADDR_WIDTH-1:0]  m0_req_addr,
~000150     input  wire [31:0]            m0_req_wdata,
 003135     output reg                    m0_resp_valid,
~000874     output reg  [31:0]            m0_resp_rdata,
~000640     output reg                    m0_resp_shared,
            // ---- core 1 L1 ----
 003251     input  wire                   m1_req_valid,
~000847     input  wire [1:0]             m1_req_cmd,
~000521     input  wire                   m1_req_we,
~000819     input  wire [ADDR_WIDTH-1:0]  m1_req_addr,
~000144     input  wire [31:0]            m1_req_wdata,
 003251     output reg                    m1_resp_valid,
~000906     output reg  [31:0]            m1_resp_rdata,
~000666     output reg                    m1_resp_shared,
            // ---- to L2 ----
 005187     output reg                    l2_req_valid,
~001205     output reg                    l2_req_we,
~001336     output reg  [ADDR_WIDTH-1:0]  l2_req_addr,
~000515     output reg  [31:0]            l2_req_wdata,
 005186     input  wire                   l2_resp_valid,
~001328     input  wire [31:0]            l2_resp_rdata,
            // ---- snoop broadcast to both L1s ----
 005359     output reg                    snoop_bus_valid,
~001272     output reg  [1:0]             snoop_bus_cmd,
~001380     output reg  [ADDR_WIDTH-1:0]  snoop_bus_addr,
~002288     output reg  [1:0]             snoop_bus_owner,
            // ---- snoop responses from both L1s ----
 001549     input  wire                   s0_hit,
 000799     input  wire                   s0_prov_valid,
~000217     input  wire [31:0]            s0_prov_data,
~001491     input  wire                   s1_hit,
~000733     input  wire                   s1_prov_valid,
~000207     input  wire [31:0]            s1_prov_data
        );
            localparam [1:0] BUS_RD=2'b01, BUS_RDX=2'b10, BUS_UPG=2'b11;
        
            localparam [3:0] B_IDLE=0, B_SNOOP=1, B_SNOOPWAIT=2, B_SNOOPSAMPLE=3,
                             B_L2REQ=4, B_L2WAIT=5, B_MEMWB=6, B_MEMWBWAIT=7,
                             B_WBREQ=8, B_WBWAIT=9, B_RESP=10, B_RELEASE=11;
 022291     reg [3:0] state;
        
 003031     reg                   owner;
 003033     reg                   last_owner;     // for round-robin arbitration
~000868     reg                   lat_we;
~001551     reg [1:0]             lat_cmd;
~001635     reg [ADDR_WIDTH-1:0]  lat_addr;
~003027     reg [31:0]            lat_wdata;
~001276     reg [31:0]            resp_data;
~001162     reg                   resp_shared;
        
            // peer snoop response (peer = the core that did NOT issue the request)
~001343     reg       peer_hit, peer_prov;
~002277     reg [31:0] peer_data;
 003031     reg       pick1;
        
            // performance counters (read by the testbenches)
            integer cnt_busrd, cnt_busrdx, cnt_busupg, cnt_wb, cnt_interv, cnt_l2_from_bus;
        
~000078     task clear_counters;
~000078         begin
~000078             cnt_busrd<=0; cnt_busrdx<=0; cnt_busupg<=0; cnt_wb<=0; cnt_interv<=0; cnt_l2_from_bus<=0;
                end
            endtask
        
 183782     always @(posedge clk or negedge rst_n) begin
~183704         if (!rst_n) begin
~000078             state <= B_IDLE;
~000078             last_owner <= 1'b1;               // core 0 wins the first tie
~000078             m0_resp_valid <= 1'b0; m1_resp_valid <= 1'b0;
~000078             m0_resp_shared <= 1'b0; m1_resp_shared <= 1'b0;
~000078             l2_req_valid  <= 1'b0; snoop_bus_valid <= 1'b0;
~000078             clear_counters;
 183704         end else begin
 183704             m0_resp_valid   <= 1'b0;
 183704             m1_resp_valid   <= 1'b0;
 183704             l2_req_valid    <= 1'b0;
 183704             snoop_bus_valid <= 1'b0;
        
 183704             case (state)
                    // ----------------------------------------------------------------
 100146             B_IDLE: if (m0_req_valid || m1_req_valid) begin
                        // round-robin: on a tie, serve the core that was NOT served last
 006387                 pick1 = m1_req_valid && (!m0_req_valid || last_owner == 1'b0);
 006387                 owner      <= pick1;
 006387                 last_owner <= pick1;
 006387                 lat_we     <= pick1 ? m1_req_we    : m0_req_we;
 006387                 lat_cmd    <= pick1 ? m1_req_cmd   : m0_req_cmd;
 006387                 lat_addr   <= pick1 ? m1_req_addr  : m0_req_addr;
 006387                 lat_wdata  <= pick1 ? m1_req_wdata : m0_req_wdata;
~005359                 if (pick1 ? m1_req_we : m0_req_we) begin
~001028                     cnt_wb <= cnt_wb + 1;
~001028                     state  <= B_WBREQ;
 005359                 end else begin
 005359                     case (pick1 ? m1_req_cmd : m0_req_cmd)
 003038                         BUS_RD:  cnt_busrd  <= cnt_busrd  + 1;
 001789                         BUS_RDX: cnt_busrdx <= cnt_busrdx + 1;
~000532                         default: cnt_busupg <= cnt_busupg + 1;
                            endcase
 005359                     state <= B_SNOOP;
                        end
                    end
                    // ----------------------------------------------------------------
 005359             B_SNOOP: begin
 005359                 snoop_bus_valid <= 1'b1;
 005359                 snoop_bus_cmd   <= lat_cmd;
 005359                 snoop_bus_addr  <= lat_addr;
 005359                 snoop_bus_owner <= {1'b0, owner};
 005359                 state <= B_SNOOPWAIT;
                    end
                    // ---- settle cycle: snoop_bus_valid is high this cycle, the peer
                    //      registers its response now; sample it next cycle ----
 005359             B_SNOOPWAIT: state <= B_SNOOPSAMPLE;
                    // ----------------------------------------------------------------
 005359             B_SNOOPSAMPLE: begin
 005359                 peer_hit  = (owner == 1'b0) ? s1_hit        : s0_hit;
 005359                 peer_prov = (owner == 1'b0) ? s1_prov_valid : s0_prov_valid;
 005359                 peer_data = (owner == 1'b0) ? s1_prov_data  : s0_prov_data;
        
 003827                 if (peer_prov) cnt_interv <= cnt_interv + 1;
        
~000532                 if (lat_cmd == BUS_UPG) begin
~000532                     resp_shared <= 1'b0;           // requester keeps its data, becomes M
~000532                     if (peer_prov) begin
                                // stale upgrade: the peer had already taken the line to M.
                                // Its dirty data must not be lost -> write it to L2. The
                                // requester will find its copy invalid and retry as BusRdX.
%000001                         lat_wdata <= peer_data;
%000001                         state <= B_MEMWB;
                            end else
~000532                         state <= B_RESP;
 001532                 end else if (peer_prov) begin      // intervention: peer supplied dirty data
 001532                     resp_data <= peer_data;
~000864                     if (lat_cmd == BUS_RD) begin
 000864                         resp_shared <= 1'b1;       // both caches hold S
 000864                         lat_wdata   <= peer_data;  // write flushed data down to L2
 000864                         state <= B_MEMWB;
~000668                     end else begin                 // BUS_RDX: requester becomes M, peer invalid
~000668                         resp_shared <= 1'b0;
~000668                         state <= B_RESP;
                            end
~002146                 end else if (peer_hit) begin       // peer holds a clean copy (E/S)
~001149                     resp_shared <= (lat_cmd == BUS_RD) ? 1'b1 : 1'b0;
~001149                     state <= B_L2REQ;              // fetch data from L2
 002146                 end else begin                     // no peer copy at all
 002146                     resp_shared <= 1'b0;           // read -> E, write -> M
 002146                     state <= B_L2REQ;
                        end
                    end
                    // ----------------------------------------------------------------
 003295             B_L2REQ: begin
 003295                 l2_req_valid <= 1'b1; l2_req_we <= 1'b0; l2_req_addr <= lat_addr;
 003295                 cnt_l2_from_bus <= cnt_l2_from_bus + 1;
 003295                 state <= B_L2WAIT;
                    end
 118706             B_L2WAIT: if (l2_resp_valid) begin
 003294                 resp_data <= l2_resp_rdata;
 003294                 state <= B_RESP;
                    end
                    // ---- flush intervened data down to L2 (keeps backing store clean) ----
 000864             B_MEMWB: begin
 000864                 l2_req_valid <= 1'b1; l2_req_we <= 1'b1;
 000864                 l2_req_addr  <= lat_addr; l2_req_wdata <= lat_wdata;
 000864                 cnt_l2_from_bus <= cnt_l2_from_bus + 1;
 000864                 state <= B_MEMWBWAIT;
                    end
 012096             B_MEMWBWAIT: if (l2_resp_valid) state <= B_RESP;
                    // ---- pure write-back of a dirty victim ----
~001028             B_WBREQ: begin
~001028                 l2_req_valid <= 1'b1; l2_req_we <= 1'b1;
~001028                 l2_req_addr  <= lat_addr; l2_req_wdata <= lat_wdata;
~001028                 cnt_l2_from_bus <= cnt_l2_from_bus + 1;
~001028                 state <= B_WBWAIT;
                    end
~014392             B_WBWAIT: if (l2_resp_valid) state <= B_RESP;
                    // ----------------------------------------------------------------
 006386             B_RESP: begin
 003251                 if (owner == 1'b0) begin
 003135                     m0_resp_valid  <= 1'b1;
 003135                     m0_resp_rdata  <= resp_data;
 003135                     m0_resp_shared <= resp_shared;
 003251                 end else begin
 003251                     m1_resp_valid  <= 1'b1;
 003251                     m1_resp_rdata  <= resp_data;
 003251                     m1_resp_shared <= resp_shared;
                        end
 006386                 state <= B_RELEASE;
                    end
                    // requester drops its held request this cycle; don't re-accept it
 006386             B_RELEASE: state <= B_IDLE;
                    /*verilator coverage_off*/  // unreachable: 12 states in a 4-bit register, 12..15 never assigned
                    default:   state <= B_IDLE;
                    /*verilator coverage_on*/
                    endcase
                end
            end
        endmodule
        
