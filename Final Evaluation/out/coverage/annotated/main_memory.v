//      // verilator_coverage annotation
        // firstly we define the simulation unit time and precision, here we set the simulation unit time to be 1ns and precision of 1ps
        `timescale 1ns/1ps 
        // next we will defined the main memory module along with its parameters like mem_words, addr_width and latency of main memory access 
        module main_memory #(
            // as we have defined in our documentation tthat the main memory is of size 64 kb, now to find the no. of memory entries in it which will be denotes by the parameter 
            // mem_words, since each memory address is of 32 bits or 4 bytes, so the mem_Words will be (64 * 1024) bytes/ 4 bytes => 16*1024 => 16384 unique memory addresses 
            // thus mem_words parameter will have a value of 16384
            parameter integer MEM_WORDS=16384, 
            // as we had initially discussed that the memory addresses are of 32 bits so, parameter addr_width will have the value of 32 
            parameter integer ADDR_WIDTH=32,  
            // the latency of main memory access is 100 cycles, so this parameter has a value of 100
            parameter integer LATENCY=100      
        )(
            // next we will define the ports for this main memory, physical interfaces of the main memory
            // all the input ports come into the main memory module and outputs come out of it
 183768     input  wire clock_signal,  // this is the clock signal which is used by the memory to perform operations in sync
~000016     input  wire reset_n, // the reset isignal 
            // request in (1-cycle valid pulse), these are the request side prots which come from the cache controller into the main memory
 001099     input  wire mem_request_valid, // this tells that there is a valid memeory request which came, when mem_request_valid is 0 then it means that there is no request for the access of memory and when mem_request_valid is 1 then it means that the main memory has to process some valid request 
~000013     input  wire mem_req_we, // alters the memory about whether the request is a read or a write request, when mem_req_We = 0 means a read request and when mem_req_we = 1 it means a write request
~000454     input  wire [ADDR_WIDTH-1:0] mem_req_addr, // this is the main memory address which memory should access, 32 bits from right to left
%000006     input  wire [31:0] mem_req_wdata, // if the mem_req_we is 1 then it means that the request is a write request then this port mem_req_wdata stores the data which needs to be written to memory  
            // response out (1-cycle valid pulse), these are the response side ports which go from main meory to the cache/controller 
 001099     output reg mem_resp_valid, // this tells to cache that the memory operation has completed and the response is valid, this is because it can be the case that at any cycle the request arrives and then it takes a few cycles and then at a specific cycle the response computed is valid that is also known as the response cycle, where the output will be there
~000454     output reg  [31:0] mem_resp_rdata // this shows the data returned by the memory for a read, this is the data which is read 
        );
            localparam integer INDEX_WIDTH=$clog2(MEM_WORDS); // here we find the no. of bits needed for the memory index, localparam implies value that is calculated internally by the module
            // Index width = 14, because 2^14 = 16384, clog is used to do it because it is a celing log of base 2 
            reg [31:0] memory [0:MEM_WORDS-1]; // creates a memory array, mem[0], mem[1] upto mem[16383]
 001099     reg memory_busy; // tells whether memory is busy or not, busy is 0 means memory is free, and busy 1 indicates memory is processing a request 
~054950     reg [31:0] latency_count; // latency countdown controller
~000013     reg pending_write; // this register tells whether the req was a read or a write, a 0 value indicates it is a read op and 1 value indicates it is a write op
~000454     reg [ADDR_WIDTH-1:0] pending_addr; // stores the address of the request which is currently being processed 
%000006     reg [31:0] pending_wdata; // write data associated with the oending request 
~000454     wire [INDEX_WIDTH-1:0] widx=pending_addr[2 +: INDEX_WIDTH]; // this creates a wire named widx which extracts word index from pending memory address  
        
            integer k;
            integer mem_accesses;   // performance counter: completed memory accesses (traffic)
            integer mem_reads, mem_writes; // traffic split into reads and writes
            integer mem_out_of_range;      // requests whose address was outside the 64 KB memory
            // the below initial block executes when simulation starts, its purpose is to preload the memory with recognisable values
%000002     initial begin
~032768         for (k =0;k<MEM_WORDS;k=k+1)
 032768             memory[k] = 32'hDEAD0000+k[31:0];// a recognisable preload
            end
            // this is the main sequential block which describes the memory's sequential behavior
            // the two triggers to activate it are rising clock edge(0->1) or reset_n (1->0)
 183782     always @(posedge clock_signal or negedge reset_n) begin
            // if the reset_n is 0 so rest is active
~183704         if (!reset_n) begin
~000078             memory_busy<=1'b0; // mark the main memory as not processing any request, so it starts at idle
~000078             latency_count<= 0; // no pending latency countdown
~000078             mem_resp_valid<=1'b0;// no valid response during reset
~000078             mem_resp_rdata<=32'h0; // we also clear the response data register
~000078             mem_out_of_range <= 0;
~000078             mem_accesses <= 0; mem_reads <= 0; mem_writes <= 0; // the contents are kept (like DRAM), only the traffic counters restart
 183704         end else begin
                // denotes a normal operation
 183704             mem_resp_valid<=1'b0; // we clear it due to 1 cycle pulse
                    // if the main memory is free rightnow
 116319             if (!memory_busy) begin
 116283                 if (mem_request_valid) begin // we accept a new incoming request to main memory
                        // we save information regarding the request wether it is a read or a write, its address,  the data to be written in case of a write request and latency count
 001099                     pending_write<= mem_req_we;
 001099                     pending_addr<=mem_req_addr;
 001099                     pending_wdata<=mem_req_wdata;
 001099                     latency_count<=LATENCY;
                            // robustness check: an address past the 64 KB memory would silently wrap around
~001099                     if (mem_req_addr >= MEM_WORDS*4) begin
%000001                         mem_out_of_range <= mem_out_of_range + 1;
%000001                         $display("[%0t] MEMORY WARNING: address %h is outside the %0d-byte main memory (it wraps around)", $time, mem_req_addr, MEM_WORDS*4);
                            end
 001099                     memory_busy<=1'b1; // memory will be busy as there is new request to process now
                        end
 109900             end else begin // it dentoes that the main memory is already processing a request and it is not free as of now
 108801                 if (latency_count>1) begin
 108801                     latency_count<=latency_count-1;   // If more than one cycle remains, decrease the counter
 001099                 end else begin // denotes that the request is completed
~001099                     if (pending_write) memory[widx]<=pending_wdata;
~001099                     mem_resp_rdata <=pending_write?pending_wdata:memory[widx]; // generate teh response data
 001099                     mem_resp_valid<=1'b1;// signal completion
 001099                     memory_busy<=1'b0; //The memory operation is finished, and mem_resp_rdata contains the response
 001099                     mem_accesses <= mem_accesses + 1; // count every completed main-memory access (traffic)
~001099                     if (pending_write) mem_writes <= mem_writes + 1; else mem_reads <= mem_reads + 1;
                        end
                    end
                end
            end
        endmodule
        
