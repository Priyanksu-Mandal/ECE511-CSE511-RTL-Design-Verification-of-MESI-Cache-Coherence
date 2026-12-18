`timescale 1ns/1ps // setting the simulation time unit to be 1ns and precision of simulation to be 1ps, same as all the other modules in this project
module bus_coherence #( // the module name is bus_coherence, it manages the shared bus betwen both L1 caches and the L2 cache
    parameter integer ADDR_WIDTH = 32 // the width of memory address is setted to be 32 bits, this matches the adress width used across all the other modules in the design
)(  
    // defining the signals of the module
    input  wire clk,     // the clock signal, this module performs all its sequentail operations on the rising edge of clock ie (0->1)
    input  wire rst_n,   // active low reset signal, when this goes to 0 the module resets evrything, when it is 1 the module runs normaly

    input  wire m0_req_valid,  // this signal tells the bus that core 0's L1 cache has a request ready, a value of 1 means a valid request is currently being presented
    input  wire [1:0] m0_req_cmd,    // this is a 2-bit comand from core 0 that tells the bus what kind of bus operation is being requested, for example a read or a write-invalidate comand used for coherence
    input  wire m0_req_we,     // write enable for core 0, a 0 means core 0 wants to read and a 1 means core 0 wants to write
    input  wire [ADDR_WIDTH-1:0] m0_req_addr,   // this caries the 32-bit memory address that core 0's L1 cache wants to access
    input  wire [31:0] m0_req_wdata,  // this caries the 32-bit data that core 0 wants to write, only usefull when m0_req_we is 1

    // output wire signals
    output reg m0_resp_valid, // this output tells core 0's L1 cache that the bus has finnished processing its request and a reponse is ready, it is a 1-cycle pulse
    output reg  [31:0] m0_resp_rdata, // this caries the 32-bit data returned to core 0's L1 cache after a read request completes
    // for L1
    input  wire m1_req_valid,  // same as m0_req_valid but for core 1's L1 cache, a 1 means core 1 has a valid request waitting on the bus
    input  wire [1:0] m1_req_cmd,    // same as m0_req_cmd but for core 1, caries the 2-bit bus comand from core 1
    input  wire m1_req_we,     // write enable for core 1, a 0 is a read reuqest and a 1 is a write request
    input  wire [ADDR_WIDTH-1:0] m1_req_addr,   // the 32-bit memory adress that core 1's L1 cache wants to access
    input  wire [31:0] m1_req_wdata,  // the 32-bit data that core 1 wants to write, only used when m1_req_we is 1
    output reg  m1_resp_valid, // this output tells core 1's L1 cache that the bus has finnished and a reponse is readyy, also a 1-cycle pulse
    output reg  [31:0] m1_resp_rdata, // caries the 32-bit data returned to core 1's L1 cache after a read request completes
    // for L2
    output reg l2_req_valid,  // this output tells the L2 cache that the bus is sending it a valid reuqest, a 1 means a request is being forwarded now
    output reg l2_req_we,     // tells L2 wether the forwarded request is a read (0) or a write (1)
    output reg  [ADDR_WIDTH-1:0] l2_req_addr,   // the 32-bit adress being forwarded to L2
    output reg  [31:0] l2_req_wdata,  // the 32-bit write data being forwarded to L2, only meaningful when l2_req_we is 1
    input  wire l2_resp_valid, // this input comes from L2 telling the bus that L2 has finnished processing the request and the data is ready
    input  wire [31:0] l2_resp_rdata, // the 32-bit data that L2 sends back to the bus as a reponse to the forwarded request
    // snoop broadcasting to both L1 caches of the two cores
    output reg snoop_bus_valid, // this output tells both L1 caches that there is currently an active transation on the bus that they should observe, in the final design they will react to this
    output reg  [1:0] snoop_bus_cmd,   // this is the 2-bit comand being broadcast on the snoop bus so both L1 caches can see what kind of oepration is happening
    output reg  [ADDR_WIDTH-1:0] snoop_bus_addr,  // this is the adress being broadcast on the snoop bus so both L1 caches can compare it against their own cached adresses
    output reg  [1:0] snoop_bus_owner  // this tells both L1 caches which core currently owns the bus transation, 0 means core 0 and 1 means core 1
);
    localparam [1:0] B_IDLE=0,B_FWD=1,B_WAIT=2; // these are the three named states for the fsm inside this module, B_IDLE means the bus is free, B_FWD means it is forwarding a reuqest to L2, and B_WAIT means it is waitting for L2 to reply
    reg [1:0] state; // this 2-bit register holds the current fsm state of the bus controller, it will always be one of the three values defined above

    reg owner;        // this 1-bit register remembers which core currently owns the bus, 0 means core 0 and 1 means core 1, we need this so we know who to send the reponse back to when L2 replies
    reg lat_we;       // this is a latched copy of the write-enable signal of whichever core won the bus, we save it here so the original input can change without afecting the current transation
    reg [1:0] lat_cmd;      // this is a latched copy of the 2-bit comand of the winning core, saved for the same reson as lat_we
    reg [ADDR_WIDTH-1:0] lat_addr;     // this is a latched copy of the adress of the winning core's request, once saved here the adress is safe even if the core changes its input
    reg [31:0] lat_wdata;    // this is a latched copy of the write data from the winning core, saved so the data does not get lost durind the latency wait

    always @(posedge clk or negedge rst_n) begin // this block runs on every rising edge of clock and also imediately when rst_n falls to 0, the second condition makes the reset asynchronous meanning it reacts right away without waitting for a clock edge
        if (!rst_n) begin // if rst_n is 0 then reset is active, so we clear all internal state and all output signals back to a safe starting condition
            state <= B_IDLE;            // put the fsm back to the idle state, the bus starts up with no transation in progress
            m0_resp_valid <= 1'b0; m1_resp_valid <= 1'b0; // clear both reponse valid signals so neither core thinks a reponse is ready when we are just starting up
            l2_req_valid  <= 1'b0; snoop_bus_valid <= 1'b0; // clear the L2 reuqest and the snoop broadcast so no false signals appear on the wires durind reset
        end else begin // if reset is not active then the bus controller runs its normal cycle-by-cycle logic
            m0_resp_valid   <= 1'b0; // at the beggining of every normal clock cycle we clear core 0's reponse signal, this ensures the reponse pulse is only 1 cycle wide and does not stay high forever
            m1_resp_valid   <= 1'b0; // same for core 1, cleared every cycle by default and only setted to 1 in the specific cycle when the reponse is ready
            l2_req_valid    <= 1'b0; // clear the L2 reuqest signal by default each cycle, it will only be raised for 1 cycle in the B_FWD state
            snoop_bus_valid <= 1'b0; // clear the snoop broadcast by default each cycle, it will only be raised for 1 cycle when a transation is being forwarded

            case (state) // look at the current fsm state and choose what to do this cycle
            B_IDLE: begin // we are in the idle state, the bus is free and waitting for one of the two cores to make a reuqest
                if (m0_req_valid) begin          // fixed priority: core 0 first, we always check core 0 before core 1, so if both request at the same time core 0 always wins
                    owner<=1'b0;               // record that core 0 now owns this bus transation
                    lat_we<=m0_req_we; 
                    lat_cmd <=m0_req_cmd; // save core 0's write-enable and comand into latched registers so we do not depend on the input staying stable
                    lat_addr<=m0_req_addr; lat_wdata <= m0_req_wdata; // save core 0's adress and write data into latched registers for the same reson
                    state <=B_FWD;              // move to the forward state so next cycle we send this reuqest to L2
                end else if (m1_req_valid) begin // only check core 1 if core 0 had no request this cycle
                    owner <=1'b1;               // record that core 1 now owns this bus transation
                    lat_we<=m1_req_we; lat_cmd <= m1_req_cmd; // save core 1's write-enable and comand into latched registers
                    lat_addr<=m1_req_addr;
                    lat_wdata <=m1_req_wdata; // save core 1's adress and write data into latched registers
                    state <=B_FWD;              // move to the forward state so next cycle we send this reuqest to L2
                end
            end
            B_FWD: begin // we are in the forward state, this cycle we send the saved reuqest to L2 and also broadcast it on the snoop bus
                // forward to L2
                l2_req_valid<=1'b1;       // raise the valid signal to tell L2 that a real reuqest is arriving this cycle
                l2_req_we<= lat_we;     // tell L2 wether this is a read or a write, using the value we saved when the request was accepted
                l2_req_addr<=lat_addr;   // send L2 the adress that needs to be accessed, taken from the latched copy
                l2_req_wdata<=lat_wdata;  // send L2 the write data in case this is a write oepration
                // broadcast on the snoop bus (observed by the peer; inert now)
                snoop_bus_valid<=1'b1;            // raise the snoop valid signal so both L1 caches can see that the bus is active this cycle
                snoop_bus_cmd <=lat_cmd;         // broadcast the comand type so both L1 caches know what kind of oepration is happening
                snoop_bus_addr<=lat_addr;        // broadcast the adress so both L1 caches can check if they hold a copy of this line and react acordingly 
                snoop_bus_owner<={1'b0, owner};   // broadcast who owns this transation, we zero-extend the 1-bit owner register to make a 2-bit value that fits the port width
                state <=B_WAIT;                    // move to the wait state, we have sent the reuqest to L2 and now we just need to wait for L2 to finnish
            end
  
            B_WAIT: if (l2_resp_valid) begin // we stay in this state doing nothing untill L2 raises its reponse valid signal, at that point the data is readyy
                if (owner == 1'b0) begin // check who originaly made this reuqest by looking at the owner register we saved eariler
                    m0_resp_valid<=1'b1; 
                    m0_resp_rdata <= l2_resp_rdata; // the owner was core 0, so raise core 0's reponse valid and put the data from L2 onto core 0's reponse data line
                end else begin
                    m1_resp_valid <=1'b1; 
                    m1_resp_rdata<=l2_resp_rdata; // the owner was core 1, so raise core 1's reponse valid and put the data from L2 onto core 1's reponse data line
                end
                state<=B_IDLE; // the transation is complete, now we go back to idle so the bus can accept a new reuqest next cycle
            end
            endcase
        end
    end
endmodule
