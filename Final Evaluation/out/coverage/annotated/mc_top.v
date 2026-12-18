//      // verilator_coverage annotation
        `timescale 1ns/1ps // setting the simulation time unit to be 1ns and precision of simulation to be 1ps, same as all the other modules
        
        module mc_top #( // this is the top level module, it connectes all the submodules togther like L1 caches, the bus, L2 cache and main memory into one single desgin
            parameter integer ADDR_WIDTH  = 32, // the width of memory adress is setted to be 32 bits, this is consisitent across all the modules in this project
            parameter integer PREFETCH_EN = 0,  // this paramter controls wether next-line prefetching is enabled or not, 0 means its off by default and 1 means its turned on, this is used for the end-eval comparision
            parameter integer VERBOSE     = 1   // this paramter controls wether the simulation prints detailed debug mesages or not, 1 means its on and 0 means quiet mode
        )(
 091884     input  wire                   clk,   // the clock signal, all the sequentail modules inside recieve this same clock
%000008     input  wire                   rst_n, // active low reset signal, when this is 0 all submodules reset evrything, when it is 1 normal operation starts
            // core 0 CPU port
~001516     input  wire                   cpu0_req_valid,  // this signal tells the system that core 0 has a valid reuqest ready to be processed, 1 means request is present
~000365     input  wire                   cpu0_req_we,     // write enable for core 0, 0 means core 0 wants to read and 1 means it wants to write
~000396     input  wire [ADDR_WIDTH-1:0]  cpu0_req_addr,   // the 32-bit memory adress that core 0 wants to access
~000750     input  wire [31:0]            cpu0_req_wdata,  // the 32-bit data that core 0 wants to write, only meaningfull when cpu0_req_we is 1
~001516     output wire                   cpu0_resp_valid, // this output tells core 0 that its reuqest has been completed and a reponse is now available, it is a 1-cycle pulse
~000469     output wire [31:0]            cpu0_resp_rdata, // this caries the 32-bit data back to core 0 as the reponse to its read request
~000365     output wire                   cpu0_resp_hit,   // this output tells core 0 wether its reuqest was served from the L1 cache directly as a hit or not
            // core 1 CPU port
~001516     input  wire                   cpu1_req_valid,  // same as cpu0_req_valid but for core 1, 1 means core 1 has a valid reuqest ready
~000367     input  wire                   cpu1_req_we,     // write enable for core 1, 0 is a read and 1 is a write
~000402     input  wire [ADDR_WIDTH-1:0]  cpu1_req_addr,   // the 32-bit memory adress that core 1 wants to access
~000750     input  wire [31:0]            cpu1_req_wdata,  // the 32-bit write data for core 1, only used when cpu1_req_we is 1
~001516     output wire                   cpu1_resp_valid, // tells core 1 that its reuqest is done and the reponse is ready, again a 1-cycle pulse
~000477     output wire [31:0]            cpu1_resp_rdata, // caries the 32-bit data back to core 1 as its read reponse
~000362     output wire                   cpu1_resp_hit    // tells core 1 wether its reuqest was a cache hit in its own L1 or not
        );
            // L1_0 <-> bus
            // the following wires conect the first L1 cache (belonging to core 0) to the bus coherence module
~001866     wire        m0_req_valid, m0_req_we;  wire [1:0] m0_req_cmd;   // m0_req_valid tells the bus that L1_0 has a reuqest, m0_req_we is wether its a read or write, m0_req_cmd is the 2-bit bus comand type
~000549     wire [31:0] m0_req_addr,  m0_req_wdata;                        // m0_req_addr is the adress L1_0 wants to access and m0_req_wdata is the data it wants to write
~001865     wire        m0_resp_valid, m0_resp_shared; wire [31:0] m0_resp_rdata; // m0_resp_valid is the bus telling L1_0 that the reponse is ready, m0_resp_shared tells L1_0 wether the returned line should be in Shared state, and m0_resp_rdata caries the actual returned data
            // L1_1 <-> bus
            // same set of wires but for the second L1 cache belonging to core 1
~001951     wire        m1_req_valid, m1_req_we;  wire [1:0] m1_req_cmd;   // m1_req_valid, m1_req_we and m1_req_cmd serve the same purpos as above but for L1_1
~000560     wire [31:0] m1_req_addr,  m1_req_wdata;                        // the adress and write data from L1_1 going to the bus
~001951     wire        m1_resp_valid, m1_resp_shared; wire [31:0] m1_resp_rdata; // the reponse signals coming from the bus back to L1_1
            // bus <-> L2
            // these wires conect the bus coherence module to the L2 cache
~003224     wire        l2_req_valid, l2_req_we;          // l2_req_valid tells L2 that the bus is sending it a reuqest and l2_req_we tells L2 wether it is a read or write
~000836     wire [31:0] l2_req_addr,  l2_req_wdata;       // the adress and write data being forwarded from the bus to L2
~003223     wire        l2_resp_valid; wire [31:0] l2_resp_rdata; // l2_resp_valid is L2 telling the bus that it has finnshed and l2_resp_rdata caries the returned data
            // L2 <-> mem
            // these wires conect the L2 cache to the main memory module
~000619     wire        mem_req_valid, mem_req_we;         // mem_req_valid tells main memory that L2 is sending a reuqest and mem_req_we tells memory wether it is a read or write
~000261     wire [31:0] mem_req_addr,  mem_req_wdata;      // the adress and write data going from L2 to main memory
~000619     wire        mem_resp_valid; wire [31:0] mem_resp_rdata; // mem_resp_valid is memory telling L2 it has finnshed and mem_resp_rdata caries the data back from memory to L2
            // snoop broadcast
            // these wires carry the snoop broadcast signals that the bus sends to both L1 caches so they can observe every bus transation
~003332     wire        snoop_bus_valid; wire [1:0] snoop_bus_cmd;   // snoop_bus_valid tells both L1s a transation is happening on the bus, snoop_bus_cmd tells them what type of oepration it is
~001439     wire [31:0] snoop_bus_addr;  wire [1:0] snoop_bus_owner; // snoop_bus_addr is the adress of the current bus transation and snoop_bus_owner tells both L1s which core is the current bus owner
            // snoop responses
            // these wires carry the reponses from each L1 cache back to the bus after they have snooped a transation
~000950     wire        s0_hit, s0_prov_valid; wire [31:0] s0_prov_data; // s0_hit tells the bus wether L1_0 had the snooped line, s0_prov_valid means L1_0 is providing data from its cache, s0_prov_data is the data it is providing
~000912     wire        s1_hit, s1_prov_valid; wire [31:0] s1_prov_data; // same as above but for L1_1 snooping and providing data
        
            l1_cache #(.CACHE_ID(0), .PREFETCH_EN(PREFETCH_EN), .VERBOSE(VERBOSE)) u_l1_0 ( // this instantiates the first L1 cache unit with CACHE_ID=0 so it knows it belongs to core 0, PREFETCH_EN and VERBOSE are passed down from the top level paramters
                .clock(clk), .reset_n(rst_n), // conecting the shared clock and active-low reset to L1_0
                .cpu_request_valid(cpu0_req_valid), .cpu_request_we(cpu0_req_we), // core 0's reuqest valid and write enable signals going into L1_0
                .cpu_request_addr(cpu0_req_addr), .cpu_request_wdata(cpu0_req_wdata), // core 0's adress and write data going into L1_0
                .cpu_response_valid(cpu0_resp_valid), .cpu_response_rdata(cpu0_resp_rdata), // L1_0's reponse valid and data going back out to core 0
                .cpu_response_hit(cpu0_resp_hit), // L1_0 telling core 0 wether the reuqest was a hit or miss
                .bus_request_valid(m0_req_valid), .bus_req_cmd(m0_req_cmd), // L1_0 putting a reuqest on the bus, the valid signal and the comand type
                .bus_request_we(m0_req_we), .bus_request_addr(m0_req_addr), // the write enable and adress going from L1_0 onto the bus
                .bus_request_wdata(m0_req_wdata), // the write data from L1_0 going onto the bus for a write oepration
                .bus_response_valid(m0_resp_valid), .bus_response_rdata(m0_resp_rdata), // the reponse valid and data coming back from the bus to L1_0
                .bus_response_shared(m0_resp_shared), // the bus telling L1_0 wether the returned cache line should be installed in Shared state due to another core also having it
                .snoop_bus_valid(snoop_bus_valid), .snoop_bus_cmd(snoop_bus_cmd), // L1_0 observing the snoop broadcast, checking wether the bus is active and what comand is running
                .snoop_bus_addr(snoop_bus_addr), .snoop_bus_owner(snoop_bus_owner), // L1_0 observing the snooped adress and who owns the current transation
                .snp_hit(s0_hit), .snp_provide_valid(s0_prov_valid), .snp_provide_data(s0_prov_data) // L1_0's snoop reponse, telling the bus wether it has the line and optionally providing the data
            );
        
            l1_cache #(.CACHE_ID(1), .PREFETCH_EN(PREFETCH_EN), .VERBOSE(VERBOSE)) u_l1_1 ( // this instantiates the second L1 cache unit with CACHE_ID=1 so it knows it belongs to core 1, same paramters are passed down
                .clock(clk), .reset_n(rst_n), // conecting the shared clock and reset to L1_1
                .cpu_request_valid(cpu1_req_valid), .cpu_request_we(cpu1_req_we), // core 1's reuqest valid and write enable going into L1_1
                .cpu_request_addr(cpu1_req_addr), .cpu_request_wdata(cpu1_req_wdata), // core 1's adress and write data going into L1_1
                .cpu_response_valid(cpu1_resp_valid), .cpu_response_rdata(cpu1_resp_rdata), // L1_1's reponse valid and data going back out to core 1
                .cpu_response_hit(cpu1_resp_hit), // L1_1 telling core 1 wether the reuqest was a hit or miss
                .bus_request_valid(m1_req_valid), .bus_req_cmd(m1_req_cmd), // L1_1 putting a reuqest on the bus with valid signal and comand type
                .bus_request_we(m1_req_we), .bus_request_addr(m1_req_addr), // the write enable and adress from L1_1 going onto the bus
                .bus_request_wdata(m1_req_wdata), // the write data from L1_1 for bus write oeprations
                .bus_response_valid(m1_resp_valid), .bus_response_rdata(m1_resp_rdata), // the reponse valid and data from the bus coming back to L1_1
                .bus_response_shared(m1_resp_shared), // the bus telling L1_1 wether the returned line should be in Shared state
                .snoop_bus_valid(snoop_bus_valid), .snoop_bus_cmd(snoop_bus_cmd), // L1_1 observing the snoop broadcast on the bus
                .snoop_bus_addr(snoop_bus_addr), .snoop_bus_owner(snoop_bus_owner), // L1_1 checking the snooped adress and owner of the current transation
                .snp_hit(s1_hit), .snp_provide_valid(s1_prov_valid), .snp_provide_data(s1_prov_data) // L1_1's snoop reponse signals going back to the bus
            );
        
            bus_coherence u_bus ( // this instantiates the bus coherence module which acts as an arbiter and forwarder betwen both L1 caches and the L2 cache, it also broadcasts snoop signals
                .clk(clk), .rst_n(rst_n), // conecting clock and reset to the bus module
                .m0_req_valid(m0_req_valid), .m0_req_cmd(m0_req_cmd), // the reuqest valid and comand from L1_0 arriving at the bus
                .m0_req_we(m0_req_we), .m0_req_addr(m0_req_addr), .m0_req_wdata(m0_req_wdata), // the write enable, adress and write data from L1_0 arriving at the bus
                .m0_resp_valid(m0_resp_valid), .m0_resp_rdata(m0_resp_rdata), // the bus sending its reponse valid and data back to L1_0
                .m0_resp_shared(m0_resp_shared), // the bus telling L1_0 wether the returned line is shared with anoter core
                .m1_req_valid(m1_req_valid), .m1_req_cmd(m1_req_cmd), // the reuqest valid and comand from L1_1 arriving at the bus
                .m1_req_we(m1_req_we), .m1_req_addr(m1_req_addr), .m1_req_wdata(m1_req_wdata), // the write enable, adress and write data from L1_1 arriving at the bus
                .m1_resp_valid(m1_resp_valid), .m1_resp_rdata(m1_resp_rdata), // the bus sending its reponse valid and data back to L1_1
                .m1_resp_shared(m1_resp_shared), // the bus telling L1_1 wether its returned line is in shared state
                .l2_req_valid(l2_req_valid), .l2_req_we(l2_req_we), // the bus forwarding a reuqest to L2, valid signal and read/write type
                .l2_req_addr(l2_req_addr), .l2_req_wdata(l2_req_wdata), // the adress and write data forwarded from the bus to L2
                .l2_resp_valid(l2_resp_valid), .l2_resp_rdata(l2_resp_rdata), // L2's reponse valid and data coming back to the bus after L2 finnshed processing
                .snoop_bus_valid(snoop_bus_valid), .snoop_bus_cmd(snoop_bus_cmd), // the bus broadcasting the snoop valid signal and the oepration type to both L1 caches
                .snoop_bus_addr(snoop_bus_addr), .snoop_bus_owner(snoop_bus_owner), // the bus broadcasting the snooped adress and the current bus owner to both L1 caches
                .s0_hit(s0_hit), .s0_prov_valid(s0_prov_valid), .s0_prov_data(s0_prov_data), // L1_0's snoop reponse coming into the bus, wether it had a hit and wether it is providing data
                .s1_hit(s1_hit), .s1_prov_valid(s1_prov_valid), .s1_prov_data(s1_prov_data)  // L1_1's snoop reponse coming into the bus, same signals as above for core 1
            );
        
            l2_cache u_l2 ( // this instantiates the shared L2 cache which is shared betwen both cores via the bus, it handles reuqests forwarded by the bus and fetches missing data from main memory
                .clock(clk), .reset_n(rst_n), // conecting clock and reset to the L2 cache
                .l2_request_valid(l2_req_valid), .l2_request_we(l2_req_we), // the reuqest valid and read/write type arriving at L2 from the bus
                .l2_request_addr(l2_req_addr), .l2_request_wdata(l2_req_wdata), // the adress and write data forwarded from the bus to L2
                .l2_response_valid(l2_resp_valid), .l2_response_rdata(l2_resp_rdata), // L2 sending its reponse valid and data back to the bus after processing the reuqest
                .mem_request_valid(mem_req_valid), .mem_request_we(mem_req_we), // L2 sending a reuqest to main memory when it has a miss, valid signal and read/write type
                .mem_request_addr(mem_req_addr), .mem_request_wdata(mem_req_wdata), // the adress and write data going from L2 to main memory
                .mem_response_valid(mem_resp_valid), .mem_response_rdata(mem_resp_rdata) // main memory sending its reponse valid and data back to L2 after completing the reuqest
            );
        
            main_memory u_mem ( // this instantiates the main memory module which is the final backing storage, it has the longest latency and always eventually satisfies every reuqest
                .clock_signal(clk), .reset_n(rst_n), // conecting clock and reset to the main memory module
                .mem_request_valid(mem_req_valid), .mem_req_we(mem_req_we), // the reuqest valid and write enable signals arriving at main memory from L2
                .mem_req_addr(mem_req_addr), .mem_req_wdata(mem_req_wdata), // the adress and write data arriving at main memory from L2
                .mem_resp_valid(mem_resp_valid), .mem_resp_rdata(mem_resp_rdata) // main memory's reponse valid and returned data going back to L2 after the access is complete
            );
        
        `ifndef SYNTHESIS // this compilar directive makes sure the block below is only included durind simulation and not durind synthesis, because the checker block is not real hardware
            /*verilator coverage_off*/   // checker is not hardware: keep it out of code coverage
            localparam [1:0] CI=2'b00, CS=2'b01, CE=2'b10, CM=2'b11; // these are the 4 named MESI states encoded as 2-bit values, CI is Invalid, CS is Shared, CE is Exclusive and CM is Modified
            integer swmr_violations, cs, cw0, cw1; // swmr_violations is a counter that increments every time an invariant is violated, cs is the set index we are iterating over, cw0 and cw1 are way indexes for the two L1 caches
            initial swmr_violations = 0; // start the violation counter at zero before simulation begins
            always @(negedge clk) if (rst_n) begin // this checker block runs at the falling edge of every clock cycle, but only after reset is released, so it checks the design state every half period
                for (cs = 0; cs < 128; cs = cs + 1) begin // loop thouogh all 128 sets of the L1 caches to check every possible cache line location
                    for (cw0 = 0; cw0 < 2; cw0 = cw0 + 1) begin // loop thouogh both ways of L1_0 for the current set
                        if (u_l1_0.valid_bits[(cs)*2+(cw0)] && u_l1_0.mesi_arr[cs][cw0] == CI) begin // check wether L1_0 has a valid bit set but the MESI state is I which is a contradition, a valid line must never be in state I
                            swmr_violations = swmr_violations + 1; // increment the violation counter beacuse this is an illegal state
                            $display("[%0t] INVARIANT FAIL: L1_0 set %0d way %0d valid but state I", $time, cs, cw0); // print a mesage showing exactly which set and way has the problem
                        end
                        if (u_l1_1.valid_bits[(cs)*2+(cw0)] && u_l1_1.mesi_arr[cs][cw0] == CI) begin // same check for L1_1, wether it has a valid bit set but the MESI state is I
                            swmr_violations = swmr_violations + 1; // increment the violation counter for L1_1's illegal state
                            $display("[%0t] INVARIANT FAIL: L1_1 set %0d way %0d valid but state I", $time, cs, cw0); // print the details of the violation for L1_1
                        end
                        for (cw1 = 0; cw1 < 2; cw1 = cw1 + 1) // now loop thouogh both ways of L1_1 to compare a specific way in L1_0 against every way in L1_1
                            if (u_l1_0.valid_bits[(cs)*2+(cw0)] && u_l1_1.valid_bits[(cs)*2+(cw1)] &&
                                u_l1_0.tag_arr[cs][cw0] == u_l1_1.tag_arr[cs][cw1]) begin // if both L1_0 and L1_1 have a valid line in the same set and their tag bits match, it means both caches are holding a copy of the same memory line
                                if (u_l1_0.mesi_arr[cs][cw0] == CM || u_l1_0.mesi_arr[cs][cw0] == CE ||
                                    u_l1_1.mesi_arr[cs][cw1] == CM || u_l1_1.mesi_arr[cs][cw1] == CE) begin // if either copy is in Modified or Exclusive state while the other also exists, that is a single writer violation beacuse M and E should only ever exist in one cache at a time
                                    swmr_violations = swmr_violations + 1; // increment the violation counter for the single writer rule violation
                                    $display("[%0t] INVARIANT FAIL (single writer): set %0d L1_0=%0d L1_1=%0d",
                                             $time, cs, u_l1_0.mesi_arr[cs][cw0], u_l1_1.mesi_arr[cs][cw1]); // print the set number and the MESI states of both copies to show which states caused the violation
                                end else if (u_l1_0.data_arr[cs][cw0] !== u_l1_1.data_arr[cs][cw1]) begin // if neither is M or E then both must be in Shared state, so we now check wether the actual data values are the same in both caches beacuse two Shared copies of the same line must always match
                                    swmr_violations = swmr_violations + 1; // increment the violation counter for the data value mismatch
                                    $display("[%0t] INVARIANT FAIL (data value): set %0d S copies differ %h vs %h",
                                             $time, cs, u_l1_0.data_arr[cs][cw0], u_l1_1.data_arr[cs][cw1]); // print the set number and the two differing data values so we can see exactly what went wrong
                                end
                            end
                    end
                end
            end
            /*verilator coverage_on*/
        `endif
        endmodule
        
