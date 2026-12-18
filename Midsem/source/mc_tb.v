`timescale 1ns/1ps  // Settings simulation time unit to 1 ns
                    // Simulation precision to 1 ps.
module mc_tb;  // Successfully declared the testbench module named mc_tb.
    // Clock and active-low reset as testbench registers also declared that will be used later
    reg clk, 
    rst_n; 
    reg cpu0_req_valid,cpu0_req_we;  // this is core-0 request signals that testbench drives into the DUT(device under test)and Two signals are created for CPU 0, one state, CPU 0 currently has a valid memory request though other for enabling write
    reg  [31:0] cpu0_req_addr,cpu0_req_wdata;  //Two 32-bit signals are created. One is about, memory address CPU 0 wants to access. Another one is the data CPU 0 wants to write.
    wire cpu0_resp_valid,cpu0_resp_hit;  // this is cpu 0 response signals driven by the Device which is running under test as these are signals coming back from the design, 
    // cache/memory system has finished processing CPU 0's request and has a valid response.
    wire [31:0] cpu0_resp_rdata; // This is the 32-bit data returned to CPU 0 for a read.est


    reg cpu1_req_valid,cpu1_req_we;  // These are the similar request signal for CPU 1 this time
    reg [31:0] cpu1_req_addr,cpu1_req_wdata;  
    wire cpu1_resp_valid, cpu1_resp_hit; // these are signals coming back from the design, cache/memory system has finished processing CPU 1's request and has a valid response.
    wire [31:0] cpu1_resp_rdata;  //32-bit data returned to CPU 1.

    mc_top dut (              // This creates an instance of the mc_top module and called that instance to be dut
        .clk(clk),.rst_n(rst_n),  // by this step, we connects the testbench signals to the DUT, and connect this module port to this signal.
        .cpu0_req_valid(cpu0_req_valid),.cpu0_req_we(cpu0_req_we),  // Connects this DUT port to the corresponding testbench signal.
                                                                  //The first name is the port inside mc_top and passes CPU 0's read/write information into mc_top.
        .cpu0_req_addr(cpu0_req_addr),.cpu0_req_wdata(cpu0_req_wdata),  // Connects this DUT port to the corresponding testbench signal.
                                                                        //CPU 0 address and CPU 0 write data
        .cpu0_resp_valid(cpu0_resp_valid),.cpu0_resp_rdata(cpu0_resp_rdata),  // The DUT produces; response valid/ returned data, and the testbench receives them.
        .cpu0_resp_hit(cpu0_resp_hit),  //Connects the DUT's hit indication back to the testbench. 
        .cpu1_req_valid(cpu1_req_valid),.cpu1_req_we(cpu1_req_we),  // doing exactly the same thing for CPU 1.
        .cpu1_req_addr(cpu1_req_addr),.cpu1_req_wdata(cpu1_req_wdata), 
        .cpu1_resp_valid(cpu1_resp_valid),.cpu1_resp_rdata(cpu1_resp_rdata),  
        .cpu1_resp_hit(cpu1_resp_hit)  
    );  
    // clock: 10 ns period  
    initial clk = 0;  // Initializes the clock to logic 0 at simulation time 0.
    always #5 clk = ~clk;       // This is the clock generator. that will run forever( thats wbhat always keyword meaning here) and wait for 5ns 
    // core 0 request tasks
    task core0_read(input [31:0] a);  // This creates a reusable task for core 0, and consider this task as a function used during simulation.
                                      //that accepts one 32-bit input, which represent address to read. As we are asking core 0 to read from address a
        begin  
        // Starts the procedural block belonging to the task
            @(negedge clk); //Waits until the next falling edge of the clock.
            cpu0_req_valid = 1;cpu0_req_we=0;cpu0_req_addr= a;  //This creates the actual CPU 0 read request.
            //here read is valid, and because it is read thats why writing part is zero, and reading address is "a"
            @(negedge clk); // Waits until the next falling edge of the clock.
            cpu0_req_valid=0;//The testbench now tellingg the DTU taht request is no longer being presented.
            
            wait(cpu0_resp_valid==1);  // Blocks until the DUT reports that core-0 response data is valid.
            $display("[%0t] >> CORE0 READ  a=%h  hit=%0d  data=%h",  // Printing the the operation, simulation time, hit status, and relevant data to the simulator console.
                     $time, a, cpu0_resp_hit, cpu0_resp_rdata);  // Performs the operation expressed by this Verilog statement.
            @(negedge clk);  // Waits until the next falling edge of the clock.
        end 
         // Ends the current procedural block
    endtask 

    task core0_write(input [31:0] a, input [31:0] d);  //Creates a CPU 0 write task.
        begin  
        // Starts the procedural block belonging to the task or initial block.
            @(negedge clk);  // Waits until the next falling edge of the clock.
            cpu0_req_valid = 1; cpu0_req_we = 1; cpu0_req_addr = a; cpu0_req_wdata = d;  // Starts a core-0 request, selects write mode, and supplies the requested data.
            @(negedge clk);                                                                            //specifies what data should be written (d), written status to be 1, that is valid request
            cpu0_req_valid = 0;
            wait (cpu0_resp_valid == 1);  // Blocks until the DUT reports that core-0 response data is valid.
            $display("[%0t] >> CORE0 WRITE a=%h  hit=%0d  data=%h",  // Prints the operation, simulation time, hit status, and relevant data to the simulator console.
                     $time, a, cpu0_resp_hit, d);  // Performs the operation expressed by this Verilog statement.
            @(negedge clk);  // Waits until the next falling edge of the clock.
        end  
        // Ends the current procedural block.
    endtask 
    //core 1 request tasks
    task core1_read(input [31:0] a);  // The same mechanism for CPU 1 is also developed
        begin  
        // Starts the procedural block belonging to the task or initial block.
            @(negedge clk);
            cpu1_req_valid = 1; cpu1_req_we=0;cpu1_req_addr=a;  // Starts a core-1 request, selects read mode, and supplies the requested address.
            @(negedge clk); 

            cpu1_req_valid = 0;  
            wait (cpu1_resp_valid == 1); 
            $display("[%0t] >> CORE1 READ  a=%h  hit=%0d  data=%h", 
                     $time, a, cpu1_resp_hit, cpu1_resp_rdata);  
            @(negedge clk); 
        end 
        // Ends the current procedural block.
    endtask 

    task core1_write(input [31:0] a, input [31:0] d);  // Reusable task that issues a write request from core 1.
        begin  
        // Starts the procedural block belonging to the task or initial block.
            @(negedge clk);  // Wait forclock falling edge
            cpu1_req_valid = 1; cpu1_req_we = 1; cpu1_req_addr = a; cpu1_req_wdata = d;  // Starts a core-1 request, selects write mode, and supplies the requested data(d)
            @(negedge clk);  
            cpu1_req_valid = 0;  // Deasserts core-1 request-valid after one request cycle.
            wait (cpu1_resp_valid == 1);  
            $display("[%0t] >> CORE1 WRITE a=%h  hit=%0d  data=%h",  
                     $time, a, cpu1_resp_hit, d); 
            @(negedge clk);  
        end 
        // Ends the current procedural block.
    endtask  

    // addresses: A, B in distinct sets; E0/E1/E2 share L1 set 0 (for eviction)
    localparam [31:0] A  = 32'h0000_0100;  // Creates a constant called A and its value is:0x100
                                          //localparam means it cannot be changed during simulation.
    localparam [31:0] B  = 32'h0000_0140;  // Other constants
    localparam [31:0] E0 = 32'h0000_0000;  
    localparam [31:0] E1 = 32'h0000_0200;  
    localparam [31:0] E2 = 32'h0000_0400;  

    initial begin  
        //This is the main simulation block
        $dumpfile("mc.vcd");  // Tells the simulator to create a waveform file, wherew the file stores signal changes during simulation.
                              // that signal can be open using a waveform viewer such as GTKWave.
        
        $dumpvars(0, mc_tb);  // Tells the simulator which signals to record in the VCD and the 0 indicates dumping the relevant hierarchy starting from mc_tb

        cpu0_req_valid=0; cpu0_req_we=0; cpu0_req_addr=0; cpu0_req_wdata=0;  // Initializes all core-0 request inputs to inactive/zero values.
        cpu1_req_valid=0; cpu1_req_we=0; cpu1_req_addr=0; cpu1_req_wdata=0;  // Initializes all core-1 request inputs to inactive/zero values.

        rst_n = 0; repeat (4) @(negedge clk); rst_n = 1; @(negedge clk);  // Activates the active-low reset, and then Wait for 4 falling clock edges, release reset, 
                                                                          //Wait one more clock edge before starting tests.

        
        $display("\n T1: read miss -> memory, then L1 hit ");  // Prints the operation, simulation time, hit status, and relevant data to the simulator console.
        core0_read(A);        // L1 miss, L2 miss, memory  (~100-cycle path)  
                            // Calls the core-0 read task to exercise the cache hierarchy.
        core0_read(A);        // L1 hit                    (fast)  
                          // This is to demonstrates the difference between; first access = miss and second access = hit

        
        $display("\n T2: second core read -> L2 hit ");  // again this will display everything similar to previous test.
        core1_read(A);        // L1_1 miss, but L2 hit      (~10-cycle path)  
                            // Calls the core-1 read task to exercise the shared-cache path.
                              //However, because CPU 0 previously brought A into the cache hierarchy, the data should already exist at the next level.

        $display("\n T3: write miss -> fill M, then read-back hit ");
        core0_write(B, 32'hAAAA_1111);      // Calls the core-0 write task to exercise write behavior.
                                          // And this happenf because this address isn't currently in the relevant L1 cache, this is intended to demonstrate a write miss.
        core0_read(B);        // immediately rwead same address, the cache should now contain the newly written value.

        $display("\n T4: eviction -> dirty write-back "); 
        core0_write(E0, 32'hBBBB_0000);   // fills set 0, way 0 (dirty)  
        core0_write(E1, 32'hCCCC_0000);   // Another address mapping to the same L1 set is written.
        core0_write(E2, 32'hDDDD_0000);   // Now we access another address E2, which also maps to the same set.  but set 0 is already full therefore the cache must choose a victim.  
                                  //If E0 is dirty, E0 cache data then write back then move to lower level / memory
                                    //This is the dirty write-back that the test is trying to demonstrate.

        repeat (20) @(negedge clk);  // Allows additional clock cycles for outstanding cache/memory activity to finish.
        $display("\n simulation done");  // Prints the operation, simulation time, hit status, and relevant data to the simulator console.
        $finish;  
        // Terminating the simulation
    end
    // Ends the current procedural block
endmodule 
