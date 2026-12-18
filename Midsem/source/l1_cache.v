`timescale 1ns/1ps // the simulation time unit is 1 ns and the precision is 1ps
// this module is developed for the l1 cache belonging to a processor core, current implementation includes 2 way set associativity,write back with write through, a 4 byte cache line, 1-bit LRU like was discussed in the report documentation
// next we will declare the module parametrs 
module l1_cache #(
    parameter integer CACHE_ID=0, // this configurable parameter identifies to which core the current L1 cache belongs
    parameter integer ADDR_WIDTH=32, // parameter specifying the size of the address 
    parameter integer SET_COUNT=128, // as we had already declared that the cache is set associativite so the total no of sets present are denoted bit it
    parameter integer NUM_WAYS=2, // this parameter tells the total no. of cache entries in a set
    parameter integer HIT_LATENCY=1 // this parameter tells the no. of cycles used to model a L1 hit latency 
)(
    // defining the ports of the l1 cache unit
    input  wire clock, // this defines the clock signal
    input  wire reset_n, // reset signal, if it has a value of 0 means reset and if it has a 1 then it means normal operation
    //CPU side(driven by testbench), cpu request signals 
    input  wire cpu_request_valid, // it tells the cache, that there is a valid request on the cpu interface, a value of 1 means to process the request 
    input  wire cpu_request_we,// tells about the type of request, 0 means read request and 1 means write request
    input  wire [ADDR_WIDTH-1:0] cpu_request_addr, //memory address which is requested by the cpu
    input  wire [31:0] cpu_request_wdata, // stores the data that cpu wants to write if cpu_request_we is 1
    // the output signals, presented out by the cpu
    output reg  cpu_response_valid, // denotes l1 cache has fininsed processing the request and response is ready
    output reg  [31:0] cpu_response_rdata,// contains the data read by L1 or after a read 
    output reg  cpu_response_hit,// tells the testbench whether the request was an L1 hit or not
    // next, we model the bus side interface 
    // Bus side (to coherence manager/L2)
    output reg  bus_request_valid, // this tells l2/bus that L1 is currently making a request, 0-> means no req and 1 means a req
    output reg  [1:0] bus_req_cmd, // this specifies what kind of bus operation L1 wants, either busrd, busrdx or busupgr to model we need 2 bits
    output reg  bus_request_we,// here we means write enable, this tells bus wether the request contains the data that needs to be written or not, 0- read and 1-write
    output reg  [ADDR_WIDTH-1:0] bus_request_addr, // stores the address associated with the bus request
    output reg  [31:0] bus_request_wdata,// important signal for write back 
    input  wire bus_response_valid, // this comes into the L1 cache, it tells L1 THAT lower level system has fininsed reponding to the request 
    input  wire [31:0] bus_response_rdata, // acrtual data coming from the L2 or memory
    // important ports/signals for MESI, beacuse the cache does not only need to know about its own requests it also needs to observe and repond to what other caches are doing
    input  wire snoop_bus_valid, // this signal tells L1, that there is a transaction happening on the bus that our cache should observe
    input  wire [1:0] snoop_bus_cmd, // this signal tells our cache what bus operation the other cache is performing, beacuse state of the current cache may change then
    input  wire [ADDR_WIDTH-1:0] snoop_bus_addr, // this tells our cache with memory address the other cache is accessing
    input  wire [1:0] snoop_bus_owner, // this tells which cache owns the transaction
    // output snoopiing signals
    output reg snp_provide_valid, // this is the reponse of our cache after snooping to other cache transation activity
    output reg  [31:0] snp_provide_data // carries the actual data which is supplied by the snooping cache 
);
    // next we will define the 4 mesi states for our cache lines and also the bus transactions 
    localparam [1:0] MESI_M=2'b11,MESI_E=2'b10, MESI_S=2'b01,MESI_I=2'b00; // m- modified, e- exclusive, s- shared and i means invalid
    localparam [1:0] BUS_RD=2'b01,BUS_RDX=2'b10,BUS_UPG=2'b11;
    // decomposing the address of the cache on the basis of the architectural designal parameters put for the L1 ccahe in the document
    localparam integer OFFSET_BITS=2;
    localparam integer INDEX_BITS=$clog2(SET_COUNT);
    localparam integer TAG_BITS=ADDR_WIDTH-INDEX_BITS-OFFSET_BITS;

    // cache storage arrays for the L1 
    reg [1:0] mesi_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // stores the mesi state of each cache line
    reg [31:0] data_array [0:SET_COUNT-1][0:NUM_WAYS-1]; // stores the actual data contained in each cache line 
    reg [TAG_BITS-1:0] tag_array [0:SET_COUNT-1][0:NUM_WAYS-1]; // this stores the tag bits associated for every cache line
    reg valid_arr [0:SET_COUNT-1][0:NUM_WAYS-1];//tells whether a cache entry contains a valid line
    reg dirty_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // tells whether the cache line has been modifed compared to L2/memory
    reg lru_bit [0:SET_COUNT-1]; // lru entry for each set, finds a cache line
    // fsm states, s_idle means that cache is currently doing nothing and waiting for a request, when cpu_request_valid = 1, then cache captures the request and moves to s_look (searches the cache to determine whether the requested data is already present or not), if found moves to S_HITWAIT, if not moves to S_FETCHREQ or S_WBREQ, S_HITWAIT is used after a cache hit, s_fill =8is when the cache actually puts the newly fetched data into its array, and S_RESP is the final state denoting end of processing req 
    localparam [3:0] S_IDLE=0, S_LOOK=1, S_HITWAIT=2, S_WBREQ=3, S_WBWAIT=4, S_FETCHREQ=5, S_FETCHWAIT=6, S_FILL=7, S_RESP=8;
    reg [3:0] state;
    // these are internal registers which are used while fsm is processing a request, these are stored for a request because the cpu request may only be valid for one cycle, but the cache may take many cycles to complete it.
    reg lat_we; // this tells whether the current cpu request was read or write request
    reg [ADDR_WIDTH-1:0] lat_addr; // it stores the address of the current request 
    reg [31:0] lat_wdata; // it stores the data that the cpu wants to write if a write request comes
    reg [31:0] fetched; // stores the data fetched from L2 or memory
    reg [31:0] response_data; // stores the data that will eventually be returned to cpu after the request
    reg response_hit; // stores whether the current cpu request was a hit or not
    reg [31:0] cnt; // counter used for hit latency

    wire [INDEX_BITS-1:0] set_idx=lat_addr[OFFSET_BITS +: INDEX_BITS]; // start at the last offset bit denoted by OFFSET_BITS and then take INDEX_BITS forward the covered part is the index or index bits it determines which cache set we need
    wire [TAG_BITS-1:0] tag =lat_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS]; // start at the offset+index bits and then cover tah bits foward the covered bits are tag component of an address

    // internal variables which are used by the controller
    reg hit; // this stores whether the requested address was found in the cache or not, if hit = 1 then cache hit else cache miss on 0
    integer w; // loop varibale
    integer s,ww;
    reg [0:0] hit_way, victim_way; // hit way stores the way in which the hit was produced, while victim_way stores the way which should be evicted or replaced. a way has only 2 values 0 or 1, as it is of the set. 
    // firstly we will initialize the cache
    initial begin
    // for all the sets possible
        for (s =0;s<SET_COUNT;s=s+1) begin
        // we firstly keep the lru of a set to start with 0
            lru_bit[s]=1'b0;
            // then we traverse thugh eacah of the two entries of every set
            for (ww=0;ww< NUM_WAYS;ww=ww+1) begin
            // and mark the initial values, all l1 cache lines are invalid state, clean and have no valid data
                valid_arr[s][ww]=1'b0;
                dirty_arr[s][ww]=1'b0;
                mesi_arr[s][ww]=MESI_I;
            end
        end
    end
    // next we write the main sequential block of the cache
    // this is clock sequential, it executes when either clock has positive edge rise (meaning it changes from 0->1) or when when active low reset meaning(1->0) 
    always @(posedge clock or negedge reset_n) begin
        // this runs when reset_n is 0, it resets the controller and outputs to a known state
        if (!reset_n) begin
            state<=S_IDLE; // after reset cache starts in s_idle 
            // next we rest the valid response of cpu/bus and reset the other states also, the clock is also setted to 0
            cpu_response_valid<=1'b0;
            bus_request_valid<=1'b0;
            snp_provide_valid<=1'b0;
            snp_provide_data<=32'h0;
            cnt<=0;
        end else begin
            // this denotes tge normal operation
            // firstly it sets the below to zero every cycle beacuse, these signals are used as one-cycle pulses 
            cpu_response_valid <=1'b0;
            bus_request_valid <=1'b0;
            snp_provide_valid<=1'b0; //not used though rightnow
            // next we implement the fsm decision making for it
            case (state)
            // if the current state was s_idle and the cpu also gave a valid request then, we store the values of the current cpu varibles into its own varibles so that it can keep them while processing the request because for cpu these changes eveyr clock cycle and also the next state is s_look
            S_IDLE: if (cpu_request_valid) begin
                        lat_we<= cpu_request_we;
                        lat_addr<= cpu_request_addr;
                        lat_wdata<= cpu_request_wdata;
                        state<= S_LOOK;
                    end
            //when we reach the s_look
            S_LOOK: begin
                hit=1'b0;  // mark 0 assuming a miss initialiy, due to it the cache assumes that it hasen't found the requested data before searching
                hit_way=1'b0; // just a initilized value
                for (w =0;w<NUM_WAYS; w=w+1)
                // in the selected set we check both the ways
                // if the cache entry is valid and the stores tag matches the reqiested tag, then mark hit and hitway
                    if (valid_arr[set_idx][w] && tag_array[set_idx][w] == tag) begin
                        hit =1'b1;
                        hit_way=w[0];
                    end
                // may be a read or a write hit
                if (hit) begin
                    response_hit<=1'b1; // we firstly mark the request as a hit
                    // when lat_we = 1, then it is a write hit
                    if (lat_we) begin
                        // as it is a write hit so we store the lat_wdata (data to be written) in the storage of cache and the mesi state will be m beacuse cache line is modified, the response data is also lat_wdata and also mark it a dirsty copy because L1 now stores the new data and memory stores the old data 
                        data_array[set_idx][hit_way]<= lat_wdata;
                        dirty_arr[set_idx][hit_way]<=1'b1;
                        mesi_arr[set_idx][hit_way]<= MESI_M;   // write hit -> M
                        response_data<=lat_wdata;
                        $display("[%0t] L1_%0d WRITE HIT  set=%0d way=%0d data=%h",$time, CACHE_ID,set_idx,hit_way,lat_wdata);
                    // a read hit
                    end else begin
                    // we taked the data already stores in the cache data_array and put it in the reponse data and log it also
                        response_data<=data_array[set_idx][hit_way];
                        $display("[%0t] L1_%0d READ  HIT  set=%0d way=%0d data=%h",$time,CACHE_ID,set_idx,hit_way,data_array[set_idx][hit_way]);
                    end
                    // lru way, if the hit_way stores the cache line in a set which was recently used then the other cache line in the set will be the done that needs to de evicted or replaced then that is stores in the lru bit for that set and mark next state to S_HITWAIT
                    lru_bit[set_idx]<=~hit_way;                 
                    cnt<=HIT_LATENCY;
                    state<=S_HITWAIT;
                // miss path, it determines what happens on a cache miss
                end else begin
                    response_hit<= 1'b0; // as the requested cache line was not found so set to 0
                    if (!valid_arr[set_idx][0])      victim_way = 1'b0;  // if way 0 does not contain a valid line (empty) so use it, no eviction
                    else if (!valid_arr[set_idx][1]) victim_way = 1'b1; // if way 1 does not contain any valid line (empty) so use it
                    else                         victim_way = lru_bit[set_idx];  // if both ways of a set are full then use the lru way to evict either oneof it
                    if (valid_arr[set_idx][victim_way] && dirty_arr[set_idx][victim_way])
                        state <= S_WBREQ;         // evict dirty line first
                    else
                        state <= S_FETCHREQ;
                end
            end
            // this state is reached when we have a cache miss for a requested line and tthe selected victimline is valid and dirty
            S_WBREQ: begin                
                bus_request_valid<=1'b1; // bus has a request to send
                bus_req_cmd<=BUS_RDX;// specifes the type of bus instrction
                bus_request_we<=1'b1; //wehther read or write
                // do the necessarying updates
                bus_request_addr<= {tag_array[set_idx][victim_way],set_idx,{OFFSET_BITS{1'b0}}}; // stored TAG+currentINDEX+zero OFFSET
                bus_request_wdata<= data_array[set_idx][victim_way];
                $display("[%0t] L1_%0d WRITE-BACK set=%0d way=%0d data=%h",$time,CACHE_ID,set_idx,victim_way,data_array[set_idx][victim_way]);
                state <= S_WBWAIT;
            end
            S_WBWAIT: if (bus_response_valid) state <= S_FETCHREQ; // After sending the write-back request, the cache shouldnot immediately fetch the new line,it firstly waits for confirmation that the write-back transaction has completed.
            // this state is reached after a normal cache miss with a clean/invalid or completing the write back of a dirty victim, it requets a new cache line
            S_FETCHREQ: begin                     // fetch the requested line
                bus_request_valid<=1'b1; // tells the bus about making a request
                bus_req_cmd<= lat_we?BUS_RDX:BUS_RD; //if a write operation then busrdx else busrd
                bus_request_we<= 1'b0;            // fetch is always a read
                bus_request_addr<=lat_addr; // update and storing
                $display("[%0t] L1_%0d MISS -> %s  addr=%h", $time,CACHE_ID,lat_we ? "BUS_RDX":"BUS_RD",lat_addr);
                state <= S_FETCHWAIT;
            end
            S_FETCHWAIT: if (bus_response_valid) begin
            // once the bus request is issued, the data takes some time to arrive
                fetched<=bus_response_rdata;
                state<=S_FILL; // marks the next fsm state and s_fill
            end
            //at this point the cache has the requested data so the next job is to put the new line into selected cache way of a setindex
            S_FILL: begin
            // we update and store every thing in the storage structures for the cache
                tag_array[set_idx][victim_way]<= tag; // storing the tag bits
                valid_arr[set_idx][victim_way]<=1'b1; //  storing the valid way
                data_array[set_idx][victim_way]<=lat_we ?lat_wdata: fetched; // if write then put write data else put data which is rewad
                dirty_arr[set_idx][victim_way]<=lat_we;
                mesi_arr[set_idx][victim_way]<= lat_we ? MESI_M:MESI_S;
                lru_bit[set_idx]<= ~victim_way;
                response_data <= lat_we ? lat_wdata : fetched;
                $display("[%0t] L1_%0d FILL      set=%0d way=%0d state=%s data=%h",$time, CACHE_ID, set_idx, victim_way, lat_we ? "M" : "S",lat_we ? lat_wdata : fetched);
                state <= S_RESP;
            end
            S_HITWAIT: if (cnt>1) cnt<=cnt-1; else state<= S_RESP; // for hit latency check
            S_RESP: begin
            // update and store
                cpu_response_valid<=1'b1;
                cpu_response_rdata<=response_data;
                cpu_response_hit<=response_hit;
                state<=S_IDLE; // for a new cache request
            end
            endcase
        end
    end
endmodule
