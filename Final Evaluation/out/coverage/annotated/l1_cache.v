//      // verilator_coverage annotation
        `timescale 1ns/1ps // the simulation time is of precision 1ns and the clock cycle time is 10ns
        // next we define the l1 cache parameters for both the cores (0 and 1)
        module l1_cache #(
            parameter integer CACHE_ID=0, // a unique identifier for the cache instance
            parameter integer ADDR_WIDTH=32, //this is for the width of the system address bus
            parameter integer SET_COUNT=128, // stores the no. of cache sets- 1 KB / 2-way / 4-byte line
            parameter integer NUM_WAYS= 2,// no. of cache ways, in simpler terms it denotes the associativity of the cache config
            parameter integer HIT_LATENCY=1, // no. of cycles required for a cache hit
            parameter integer PREFETCH_EN=0, // this can be set to 1 = enable next-line prefetch
            parameter integer LINE_BYTES= 4,            //size of one cache line in bytes
            parameter [31:0]  PF_ADDR_LIMIT= 32'h0001_0000, // this is the highest memory address allowed for prefetch requests 
            parameter integer VERBOSE=1 // assists in logging
        )(
 091884     input  wire clock, // this is the system clock for the sequential logic
%000008     input  wire reset_n, //Active-low reset signal that initializes the cache
            // CPU side for testbench
~001516     input  wire cpu_request_valid, // this is used to indicate that the core has issued a memory request to the l1 cache
~000367     input  wire cpu_request_we, // this is used to check if the request is a read(0) or a write req(1)
~000402     input  wire [ADDR_WIDTH-1:0] cpu_request_addr,// the address of the request 
~000750     input  wire [31:0] cpu_request_wdata, //this contains the data to be written to a memory location in case of a write request
~001516     output reg  cpu_response_valid, // this is a signal which l1 cache uses to tell the core that it has got the response for its request
~000477     output reg  [31:0] cpu_response_rdata, // this is the data (reposnsed)
~000365     output reg  cpu_response_hit, // this indicates whether the request from the cpu core top the cache requested in a hit(1) or a miss(0)
            // Bus side(request to coherence manager / L2)
~001951     output reg bus_request_valid,   // held high until bus_response_valid is true, and this shows a request from the l1 cache of either core to the bus
~000525     output reg  [1:0] bus_req_cmd, // this contains 1,2,3 to denote the bus operation like busrd, busrdx, busupgr 
~000273     output reg bus_request_we, // 1 = write-back of dirty victim
~000560     output reg  [ADDR_WIDTH-1:0]  bus_request_addr, // this is the memory address associated with teh current bus request
~000082     output reg  [31:0] bus_request_wdata, // Data sent along with a write-back transaction
            //the reponse signals of the bus will be the input to the l1 cache from l1 cache perspective
~001951     input  wire bus_response_valid, // it is 1, if the bus completed the request
~000604     input  wire [31:0] bus_response_rdata, // the reponse data given by bus
~000431     input  wire bus_response_shared,  // High when another cache already owns a copy of the requested cache line, used to decide whether the new line should enter the cache in Shared or Exclusive state
            // Snoop side (observe peer transactions broadcast by the bus)
 003332     input  wire snoop_bus_valid, // this indicates that another cache has broadcast a snoop transaction
~000793     input  wire [1:0] snoop_bus_cmd, // type of snoop request currenlty being observed
~000893     input  wire [ADDR_WIDTH-1:0] snoop_bus_addr, //this stores the address stargetted by the snoop transaction
~001439     input  wire [1:0] snoop_bus_owner, // this tells the cache which initiated the snoop request
~000950     output reg snp_hit,// 1 = this cache hold a valid copy of the snooped line
~000435     output reg snp_provide_valid,// 1 = this cache held it Modified and am supplying the data
~000121     output reg  [31:0] snp_provide_data // stors the data supplied
        );
            // MESI states and bus commands
            localparam [1:0] MESI_I=2'b00,MESI_S=2'b01,MESI_E=2'b10,MESI_M=2'b11; // (4 mesi states)
            localparam [1:0] BUS_RD=2'b01, BUS_RDX=2'b10, BUS_UPG=2'b11; // (3 bus commands)
        
            // identifying components from the address
            localparam integer OFFSET_BITS= 2;
            localparam integer INDEX_BITS= $clog2(SET_COUNT);
            localparam integer TAG_BITS=ADDR_WIDTH-INDEX_BITS-OFFSET_BITS;
        
            //storage arrays for the cache
            reg [TAG_BITS-1:0] tag_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // stores the tag value for each cacheline with its coressponding set count 
            reg [31:0] data_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // this stores the entire data (32 bit) with every cache line 
            // valid bits in one flat vector: bit (set*NUM_WAYS + way). Reset clears all of
            // them in one assignment (flash invalidate); the other per-line bits are only ever read for valid lines, so they need no reset.
~000061     reg [SET_COUNT*NUM_WAYS-1:0] valid_bits;
            reg [1:0] mesi_arr  [0:SET_COUNT-1][0:NUM_WAYS-1]; // this array stores the mesi state coressponding to every cache line 
~000082     reg dirty_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // this indicates whther the cache line contains modified data
~000066     reg pref_arr [0:SET_COUNT-1][0:NUM_WAYS-1];  // line was brought in by a prefetch
~000221     reg lru_bit [0:SET_COUNT-1];// way to evict next
        
            // State encoding for the cache controller FSM.Each state represents one stage of handling CPU requests, bus transactions, write-backs, cache fills, and prefetch operations.
            localparam [3:0]
            S_IDLE = 0,   // Waiting for a new CPU request.
            S_LOOK= 1,   // Searching the cache tags for a matching line.
            S_HITWAIT=2,   // Waiting for the configured hit latency.
            S_UPGREQ=3, // Sending a BusUpgr request for a shared line write.
            S_UPGWAIT=4,   // Waiting for the BusUpgr response.
            S_WBREQ =5,   // Requesting write-back of a dirty victim line.
            S_WBWAIT=6,   // Waiting for write-back completion.
            S_FETCHREQ =7,   // Requesting a missing cache line from the bus.
            S_FETCHWAIT=8,   // Waiting for fetched data from memory/L2.
            S_FILL=9,   // Installing fetched data into the cache.
            S_RESP= 10,  // Returning the completed request result to the CPU.
        
            // Prefetch-related states.
            PF_LOOK=11,  // Checking whether a prefetched line already exists.
            PF_FETCHREQ =12,  // Requesting the prefetched cache line.
            PF_FETCHWAIT=13,  // Waiting for the prefetch data response.
            PF_FILL=14;  // Installing the prefetched cache line.
        
~004830     reg [3:0] state;
            // these are for the active cpu requests and the request information is latched so it remains available while multiple FSM states process the operation.
~000367     reg lat_we; 
~000402     reg [ADDR_WIDTH-1:0] lat_addr;// has the address of the current active cpu transaction
~000750     reg [31:0] lat_wdata; //stores the write data associated 
~000261     reg [31:0] fetched;// Stores data received from the bus during a cache line fetch.
~000191     reg fill_shared;// Indicates whether the fetched cache line is shared with another cache. Used to determine whether the MESI state should become Shared or Exclusive.
~000477     reg [31:0] response_data;// Temporary storage for data returned to the CPU
~000365     reg response_hit;
%000006     reg [31:0] cnt;
        
            // below are the prefetch working registers
~001516     reg pending_pf; // this indicates whther a prefecth request is pending or not
~000402     reg [ADDR_WIDTH-1:0]  pf_addr; // stores the address of the cache line being prefetched
~000172     reg [31:0] pf_fetched;// Stores data returned from the bus for the prefetch request
~000171     reg pf_shared;// Indicates whether the prefetched line is shared with another cache. Used to determine the MESI state when installing the line
~000241     reg [0:0] pf_victim; // stores the victim cache way selected for the prefetch fill operation
~000384     reg pfhit;// Indicates whether the requested line was found during a prefetch lookup.
        
~000396     wire [INDEX_BITS-1:0] set_idx=lat_addr[OFFSET_BITS +: INDEX_BITS]; // stores the index bits for themmeory address
~000402     wire [TAG_BITS-1:0]   tag=lat_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS]; // find the tag bits for the memory address
~000395     wire [INDEX_BITS-1:0] pf_idx=pf_addr[OFFSET_BITS +: INDEX_BITS]; // extracts the index bits of the prefecthed address 
~000402     wire [TAG_BITS-1:0]   pf_tagw=pf_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS]; // extracts the tag bits portioon of the prefetched address
        
            // snoop address decoding
~000893     wire [INDEX_BITS-1:0] sn_idx=snoop_bus_addr[OFFSET_BITS +: INDEX_BITS];
~000811     wire [TAG_BITS-1:0]sn_tag=snoop_bus_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS];
            // a peer snoop is being applied this cycle
~091380     wire peer_snoop=snoop_bus_valid && (snoop_bus_owner[0]!=CACHE_ID[0]);
            // and it touches the set the local lookup is about to read/modify
~091636     wire snoop_same_set  = peer_snoop && (sn_idx == set_idx);
        
            integer w, sw, s, ww, k;
~000365     reg  hit;
~000267     reg [0:0] hit_way, victim_way;
~000347     reg [1:0] hit_state;
~000376     reg snoop_found;
~000347     reg [0:0] snoop_way;
~000187     reg [1:0] snoop_old;
~001516     reg req_taken; // request-handshake guard: latch each CPU request only once
        
            // performance counters (read by the testbenches)
            integer cnt_read, cnt_write, cnt_hit, cnt_miss, cnt_pf_issued, cnt_pf_useful;
            integer cnt_wb, cnt_upg, cnt_upg_retry, cnt_pf_killed, cnt_pf_dropped;
            // late prefetch: the demand access arrived while the prefetch of that same
            // line was still in flight, so it waited for it (a hit, but not a fast one)
            integer cnt_pf_late;
~000124     reg     late_seen;
            // MESI transition coverage: tr_cov[old*4+new] counts every observed
            // old->new state change of a line (fills are recorded as I->new)
            integer tr_cov [0:15];
        
            //record a MESI transition and update the state array
            // si has the cache set index of the line being updated, wi has the cache way index of the line being updated,old_s has previous mesi state before transction, new_s has the new mesi state after the transaction 
~002781     task set_mesi(input integer si, input integer wi, input [1:0] old_s, input [1:0] new_s);
~002781         begin
~002781             mesi_arr[si][wi]<=new_s; // stores the new mesi state into the selected cache line
                    // Increment the coverage counter for this old_state -> new_state transition.
                    // The concatenation creates a 4-bit index into the transition table.
~002781             tr_cov[{old_s,new_s}]=tr_cov[{old_s,new_s}] + 1;
                end
            endtask
            // This task invalidates all cache entries and resets performance counters.
            //
            // Non-blocking assignments are used for values that behave like normal
            // sequential hardware updates.
                // reset: invalidate every line and clear the counters (non-blocking, like normal operation)
~000039     task clear_all;
~000039         begin
~000039             valid_bits<={SET_COUNT*NUM_WAYS{1'b0}};// Clear every valid bit, marking all cache lines as invalid.
~000039             cnt_read<=0; cnt_write<=0; cnt_hit<=0; cnt_miss<=0;// Reseting the basic CPU access statistics.
~000039             cnt_pf_issued<=0; cnt_pf_useful<=0; // also reset the basic prefetch stats 
~000039             cnt_wb<=0; cnt_upg<=0; cnt_upg_retry<=0; cnt_pf_dropped<=0; // Reset write-back and upgrade related counters.
                    // statistics written only with blocking assignments
~000039             cnt_pf_killed=0; cnt_pf_late=0; late_seen=1'b0;
~000624             for (k = 0; k < 16; k = k + 1) tr_cov[k] = 0;
                end
            endtask
        
            // simulation start gives the non-reset per-line bits a known value (no X in waveforms)
%000001     initial begin
~000128         for (s = 0; s < SET_COUNT; s = s + 1) begin
 000128             lru_bit[s] = 1'b0;
 000256             for (ww = 0; ww < NUM_WAYS; ww = ww + 1) begin
 000256                 dirty_arr[s][ww] = 1'b0;
 000256                 pref_arr[s][ww]  = 1'b0;
 000256                 mesi_arr[s][ww]  = MESI_I;
                    end
                end
%000001         cnt_pf_killed=0; cnt_pf_late=0; late_seen=1'b0;
~000016         for (k = 0; k < 16; k = k + 1) tr_cov[k] = 0;
            end
        
 091891     always @(posedge clock or negedge reset_n) begin
~091852         if (!reset_n) begin
~000039             state <= S_IDLE;
~000039             cpu_response_valid <= 1'b0;
~000039             cpu_response_hit   <= 1'b0;
~000039             bus_request_valid  <= 1'b0;
~000039             bus_request_we     <= 1'b0;
~000039             snp_hit <= 1'b0; snp_provide_valid <= 1'b0; snp_provide_data <= 32'h0;
~000039             cnt <= 0; req_taken <= 1'b0; pending_pf <= 1'b0;
~000039             clear_all;                       // cold caches after every reset
 091852         end else begin
 091852             cpu_response_valid <= 1'b0;
 091852             bus_request_valid  <= 1'b0;
 091852             snp_hit            <= 1'b0;      // snoop outputs are 1-cycle responses
 091852             snp_provide_valid  <= 1'b0;
                    // request-handshake: a held request is cleared for re-arming once it drops
 068893             if (!cpu_request_valid) req_taken <= 1'b0;
                    // late-prefetch detection (statistics only)
~091852             if (cpu_request_valid && !req_taken && !late_seen &&
~091852                 (state == PF_FETCHREQ || state == PF_FETCHWAIT || state == PF_FILL) &&
~000124                 {cpu_request_addr[ADDR_WIDTH-1:2],2'b00} == pf_addr) begin
~000124                 cnt_pf_late = cnt_pf_late + 1;
~000124                 late_seen   = 1'b1;
                    end
        
        
        
        
                    
                    // via it reacts to a peer cache bus transaction, whose owner is not our current cache after it broadcasts. Also updates this cacahe mesi state as required. The cache checks if another core is requesting a line that is owned by it
~091596             if (peer_snoop) begin
                    // firstly we will reset the snoop detection variables before searching the cache ways
~001700                 snoop_found=1'b0; 
~001700                 snoop_way =1'b0;
                        // then we search through all the cache ways to find a matched cache line
~003400                 for (sw=0; sw<NUM_WAYS; sw=sw+1)
~002450                     if (valid_bits[(sn_idx)*NUM_WAYS+(sw)] && tag_arr[sn_idx][sw] == sn_tag) begin // Check if the cache line is valid and if its tag matches the snooped address
~000950                         snoop_found =1'b1; // a matching cahe line exists in this cache 
~000950                         snoop_way=sw[0];//also stoiring the way 
                            end
                        // if this cache contained the snooped line, then we handle the buss command
~000950                 if (snoop_found) begin
~000950                     snp_hit<= 1'b1; // we indicate that this cache has a copy of requested line 
~000950                     snoop_old=mesi_arr[sn_idx][snoop_way];// also temporarily save the current mesi state 
~000950                     case (snoop_bus_cmd) // can lead to different pathways bepending upon the type of the bus command 
~000614                     BUS_RD: begin           // peer cache wants a read of this cache line
                            // if this cache line has the line that need to be readed by other in a modified state, then it conatins the dirty(modified) copy of the data
~000316                         if (snoop_old == MESI_M) begin
~000298                             snp_provide_valid<=1'b1; // we supply the modified data to the requester, by setting the flag and giving the data bits 
~000298                             snp_provide_data<= data_arr[sn_idx][snoop_way];
                                    // Clear dirty bit because the updated data is now written back.
~000298                             dirty_arr[sn_idx][snoop_way] <= 1'b0;
~000298                             set_mesi(sn_idx,snoop_way,MESI_M,MESI_S); // we change the mesi state from modified to shared, because the cache no longer hold the only updated copy, it is now with 2 caches
~000298                             if (VERBOSE) $display("[%0t] L1_%0d SNOOP BusRd  : M->S flush set=%0d", $time, CACHE_ID, sn_idx); // logging it for display
~000316                         end else begin  // this means that the line was not in the modified state means that it was in E or S state, now no dATA Intervention is requeied because the data is clean
~000316                             set_mesi(sn_idx,snoop_way,snoop_old,MESI_S);// E->S, S stays S
~000316                             if (VERBOSE) $display("[%0t] L1_%0d SNOOP BusRd  : %s->S set=%0d", $time, CACHE_ID,snoop_old==MESI_E ? "E" : "S", sn_idx);//log
                                end
                            end
~000363                     BUS_RDX,BUS_UPG: begin // bus rdx means other core wants exclusive ownership, bus upg means other core wants to upgrade shared ownership to modifed one
                            // If this cache has the Modified copy, it must provide the latest databefore losing ownership.
~000214                         if (snoop_old==MESI_M) begin
~000193                             snp_provide_valid<=1'b1; // enabling data forwarding during the snoop response 
~000193                             snp_provide_data<=data_arr[sn_idx][snoop_way]; // also we send the dirty/modified data to teh requesting cache/bus
                                end
~000363                         if (pref_arr[sn_idx][snoop_way]) cnt_pf_killed=cnt_pf_killed +1; // if bought by prefetch line, count that prefetch copy was invalidated before the use
~000363                         valid_bits[(sn_idx)*NUM_WAYS+(snoop_way)]<=1'b0; // Invalidate this cache line because another cache now owns it.
~000363                         dirty_arr[sn_idx][snoop_way]<=1'b0;    // Clear dirty status because ownership is transferred
~000363                         pref_arr[sn_idx][snoop_way]<=1'b0;// Clear the prefetch marker since this line is no longer presente
~000363                         set_mesi(sn_idx, snoop_way,snoop_old,MESI_I); // M/E/S ->to I
~000363                         if (VERBOSE) $display("[%0t] L1_%0d SNOOP %s: %s->I set=%0d", $time, CACHE_ID,snoop_bus_cmd==BUS_RDX ? "BusRdX" : "BusUpgr",snoop_old==MESI_M ? "M" : (snoop_old==MESI_E ? "E" : "S"), sn_idx);
                            end
                            /*verilator coverage_off*/  // cmd 2'b00 is never broadcast by the bus
                            default: ;
                            /*verilator coverage_on*/
                            endcase
                        end
                    end
        
                    // This state machine handles requests generated by the local CPU core.
 091852             case (state)
                    // the IDLE state will wait until the cpu sends a new read or write request 
~058188             S_IDLE: if(cpu_request_valid && !req_taken) begin // we accept the new request only if (cpu request is valid), and the same request has not been taken before
~001516                         req_taken<=1'b1;  // accepting this request exactly once
~001516                         late_seen=1'b0;
~001516                         lat_we<=cpu_request_we; // save wehther this request was read or write
~001516                         lat_addr<=cpu_request_addr;// stroing the requested memory address to the register
~001516                         lat_wdata<=cpu_request_wdata; // in case of a write request, store the data to be written
                                // Check if the CPU supplied an unaligned address
~001516                         if (cpu_request_addr[1:0] != 2'b00)
%000001                             $display("[%0t] L1_%0d WARNING: unaligned address %h treated as word %h",$time, CACHE_ID, cpu_request_addr, {cpu_request_addr[ADDR_WIDTH-1:2],2'b00});
~000780                         if (cpu_request_we)  // count this operation as a read or a write request
~000780                             cnt_write<=cnt_write+1; // write op
                                else                
~000758                             cnt_read  <=cnt_read+1; // read op
                                // arm a next-line prefetch for this demand access
~001516                         pending_pf<=(PREFETCH_EN!=0); // enable a next line prefetcher afther this access if the flag for it was on
~001516                         pf_addr<={cpu_request_addr[ADDR_WIDTH-1:2],2'b00} + LINE_BYTES; // calculate the prefetch address also
~001516                         state<=S_LOOK; // move to the lookup state to check wether the requested address is already present in the cache or not
                            end
                    // this state searches the cache for wther the reqested is present in the cache (hit) ot not(miss)
~001645             S_LOOK: if (snoop_same_set) begin  // If another cache is currently snooping this same set, wait until that operation completes before searching.
                        // a peer snoop is updating this set right now:let it land first
~000129                 state<=S_LOOK;
~001516             end else begin
~001516                 hit =1'b0; hit_way =1'b0;
~001516                 hit_state = MESI_I; // defaulted and no cache hit assumed inintially
                        // search for every way in the selected cache set
~003032                 for (w=0; w<NUM_WAYS; w=w+1)
                            // Check whether this way contains a valid cache line with a matching tag.
~002450                     if (valid_bits[(set_idx)*NUM_WAYS+(w)] && tag_arr[set_idx][w] == tag) begin
~000699                         hit = 1'b1; hit_way = w[0]; hit_state = mesi_arr[set_idx][w];// mark and set
                            end
                            // a cache hit was detected
~000934                 if (hit) begin
~000699                     cnt_hit<=cnt_hit +1; // increment the cache hit performanec counter
~000699                     response_hit<=1'b1; // Inform the CPU that this request was satisfied from the cache
                            //check whether the line was originally loaded by prefetching. If the CPU now uses it, the prefetch was successful.
~000645                     if (pref_arr[set_idx][hit_way]) begin
~000186                         cnt_pf_useful <= cnt_pf_useful+1;
~000186                         pref_arr[set_idx][hit_way]<=1'b0;
                            end
~000359                     if (lat_we) begin // handle a write request that hits in the cache 
                                // if the line is currently shared, this cache must first request exclusive ownership before modifying it
~000205                         if (hit_state==MESI_S) begin
~000157                             state <= S_UPGREQ; // hit_way is kept for S_UPGWAIT
~000205                         end else begin                     // E or M -> M, no bus traffic
                                  // If the line is Exclusive or Modified,
                                    // no bus transaction is required.
                                    // The cache can directly transition to Modified state
                                    // Update the cache data with the new CPU write value.
~000205                             data_arr[set_idx][hit_way]  <= lat_wdata;
~000205                             dirty_arr[set_idx][hit_way] <= 1'b1;
~000205                             set_mesi(set_idx, hit_way, hit_state, MESI_M);
~000205                             response_data <= lat_wdata;
~000205                             if (VERBOSE) $display("[%0t] L1_%0d WRITE HIT  set=%0d way=%0d %s->M data=%h",$time, CACHE_ID, set_idx, hit_way,hit_state==MESI_E?"E":"M", lat_wdata);
~000205                             lru_bit[set_idx] <= ~hit_way;
~000205                             cnt <= HIT_LATENCY; state <= S_HITWAIT;
                                end
~000359                     end else begin
~000359                         response_data <= data_arr[set_idx][hit_way]; // If this is a read request that hit in the cache,return the stored cache data to the CPU.
~000359                         if (VERBOSE) $display("[%0t] L1_%0d READ  HIT  set=%0d way=%0d data=%h",$time, CACHE_ID, set_idx, hit_way, data_arr[set_idx][hit_way]); // logging it 
~000359                         lru_bit[set_idx]<=~hit_way; // updating the lru replacement bit, the accessed cache way become sthe recewntly used one 
~000359                         cnt <=HIT_LATENCY;  // start the cache hit response latency counter
~000359                         state<=S_HITWAIT;//move to the hit wait state before returinmg the data back to the cpu
                            end
~000934                 end else begin 
                            // no matching cache line was found
~000934                     cnt_miss <=cnt_miss+1; // this is a cache miss
~000934                     response_hit<=1'b0; //informing cpu that thus request was not a cache hit
                            // Select a victim cache way for replacement.Prefer an invalid way because it does not require eviction.
~000768                     if (!valid_bits[(set_idx)*NUM_WAYS+(0)])      
~000256                         victim_way = 1'b0;
~000675                     else if (!valid_bits[(set_idx)*NUM_WAYS+(1)])
~000191                         victim_way=1'b1; // way 1 is empty and we choose it
                            else    // both ways are occupied, using the lru bit to select the least recently used way                          
~000675                         victim_way=lru_bit[set_idx];
~000664                     if (valid_bits[(set_idx)*NUM_WAYS+(victim_way)] && dirty_arr[set_idx][victim_way]) // If the selected victim contains valid dirty data,it must be written back to memory before replacement.
~000273                         state<=S_WBREQ; // write back dirty victim first
                            else
~000664                         state <=S_FETCHREQ; // Victim is either invalid or clean, so directly request the missing cache line.
                        end
                    end
        
                    //busupgr path, a write is requested to a cache line currently in the shared state, the cache line must obtain exclusive ownership before writing
~000157             S_UPGREQ: begin
~000157                 bus_request_valid <=1'b1; //set a request onto the bus
~000157                 bus_req_cmd<=BUS_UPG;
~000157                 bus_request_we<=1'b0; // this is a read request, no data transfer/write request
~000157                 bus_request_addr<=lat_addr; // providing the address of the cache line that needs upgrading
~000157                 cnt_upg<= cnt_upg+1; // countfor statistics
~000157                 if (VERBOSE) $display("[%0t] L1_%0d UPGRADE -> BUS_UPGR addr=%h", $time, CACHE_ID, lat_addr); // log for diplay
~000157                 state<=S_UPGWAIT; // wait unitl the bus confirms the upgrade request
                    end
                    // via this state we wait for the bus upgr action to finsh 
~002919             S_UPGWAIT: if (bus_response_valid) begin // firstly we will check if the bus has retuned a reponse or not
~000157                 if (valid_bits[(set_idx)*NUM_WAYS+(hit_way)] && tag_arr[set_idx][hit_way]==tag) begin
~000157                     data_arr[set_idx][hit_way]  <= lat_wdata;
~000157                     dirty_arr[set_idx][hit_way] <= 1'b1;
~000157                     set_mesi(set_idx, hit_way, MESI_S, MESI_M);   // S to M after invalidating peer
~000157                     response_data <= lat_wdata;
~000157                     lru_bit[set_idx] <= ~hit_way;
~000157                     state <= S_RESP;
%000001                 end else begin
                            // the peer's BusUpgr/BusRdX invalidated our S copy before our upgrade was served. Redo the write as a write miss.
%000001                     cnt_upg_retry <=cnt_upg_retry+1;
%000001                     cnt_hit<= cnt_hit-1;     // the lookup is recounted on retry
                            // display log
%000001                     if (VERBOSE) $display("[%0t] L1_%0d UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h", $time, CACHE_ID, lat_addr);
%000001                     state<=S_LOOK; // return to the lookup state and try the request again
                        end
~002762             end else bus_request_valid <= 1'b1; // hold request until the bus answers
        
                    //write back, a dirty cache line before replacing it
~000273             S_WBREQ: begin
~000273                 bus_request_valid<=1'b1;
~000273                 bus_req_cmd<=BUS_RDX;        // (ignored on a pure write-back)
~000273                 bus_request_we<=1'b1;
~000273                 bus_request_addr<={tag_arr[set_idx][victim_way], set_idx, {OFFSET_BITS{1'b0}}};
~000273                 bus_request_wdata <= data_arr[set_idx][victim_way];
~000273                 cnt_wb<= cnt_wb + 1;
                        // log for disply
~000273                 if (VERBOSE) $display("[%0t] L1_%0d WRITE-BACK set=%0d way=%0d data=%h",$time, CACHE_ID, set_idx, victim_way, data_arr[set_idx][victim_way]);
~000273                 state <=S_WBWAIT;
                    end
~007443             S_WBWAIT: if (bus_response_valid) state <= S_FETCHREQ;
~007170                       else bus_request_valid <= 1'b1; // hold request until the bus answers
        
                    // fetch the requested line 
~000934             S_FETCHREQ: begin
~000934                 bus_request_valid <= 1'b1;
~000934                 bus_req_cmd<= lat_we ? BUS_RDX : BUS_RD;
~000934                 bus_request_we<= 1'b0;
~000934                 bus_request_addr <=lat_addr;
~000934                 if (VERBOSE) $display("[%0t] L1_%0d MISS -> %s  addr=%h", $time, CACHE_ID,lat_we ? "BUS_RDX" : "BUS_RD", lat_addr);
~000934                 state <=S_FETCHWAIT;
                    end
~034958             S_FETCHWAIT: if (bus_response_valid) begin
~000934                 fetched <= bus_response_rdata;
~000934                 fill_shared <= bus_response_shared;
~000934                 state<=S_FILL;
 034702             end else bus_request_valid <= 1'b1;// hold request until the bus answers
~000934             S_FILL: begin // fill state: install the newly fetched cache line into the selected victim way
~000934                 tag_arr[set_idx][victim_way] <= tag; // Store the requested memory block tag into the cache entry
~000934                 valid_bits[(set_idx)*NUM_WAYS+(victim_way)] <= 1'b1; // Mark this cache entry as valid because it now contains a correctly fetched memory line.
~000934                 data_arr[set_idx][victim_way]<= lat_we ? lat_wdata : fetched;
~000934                 dirty_arr[set_idx][victim_way]<=lat_we;
                        // E-vs-S decision: a write-miss installs M; a read-miss installs
                        // S if a peer also holds the line, otherwise E (sole clean copy).
~000934                 set_mesi(set_idx, victim_way, MESI_I,
~000934                          lat_we ? MESI_M : (fill_shared ? MESI_S : MESI_E));
~000934                 pref_arr[set_idx][victim_way]  <= 1'b0;   // demand fill, not a prefetch
~000934                 lru_bit[set_idx] <= ~victim_way;
~000934                 response_data <= lat_we ? lat_wdata : fetched;
~000934                 if (VERBOSE) $display("[%0t] L1_%0d FILL      set=%0d way=%0d state=%s data=%h",$time, CACHE_ID, set_idx, victim_way,lat_we ? "M" : (fill_shared ? "S" : "E"),lat_we ? lat_wdata : fetched);
~000934                 state <= S_RESP;
                    end
        
~000542             S_HITWAIT: if (cnt > 1) cnt <= cnt - 1; else state <= S_RESP;
        
~001516             S_RESP: begin
~001516                 cpu_response_valid <= 1'b1;
~001516                 cpu_response_rdata <= response_data;
~001516                 cpu_response_hit   <= response_hit;
                        // after serving the demand access, run the prefetch if armed
~001516                 if (pending_pf) begin
~001516                     pending_pf <= 1'b0;
~001516                     state <= PF_LOOK;
                        end else
~001516                     state <= S_IDLE;
                    end
        
                    //next line prefetch path, this section will take care of speculative fetching of the next cache line. the goal here is to reduce the future cache misses by loafding the next sequential memory lines before cpu requet it 
~001516             PF_LOOK: begin
~001516                 pfhit=1'b0; // assume that the prefetch target line is not already present
                        // search all the cache ways in the prefetch target set
~003032                 for (w =0; w<NUM_WAYS; w=w+1)
                        // Check whether a valid cache entry exists with the same tag as the prefetch address.
~002350                     if (valid_bits[(pf_idx)*NUM_WAYS+(w)] && tag_arr[pf_idx][w] == pf_tagw) 
~000683                         pfhit =1'b1;// The line is already cached, so no prefetch is needed
                           // Check whether the prefetch address is invalid.
                        // Conditions:
                        // 1. Address is beyond the allowed memory range.
                        // 2. Address wrapped around and became smaller than the original request.
~001516                 if (pf_addr >= PF_ADDR_LIMIT || pf_addr < lat_addr) begin
%000001                     cnt_pf_dropped <= cnt_pf_dropped + 1;   // past end of memory / wrapped
%000001                     state <= S_IDLE;
~000834                 end else if (pfhit) begin
~000683                     state <= S_IDLE;
~000834                 end else begin
~000771                     if (!valid_bits[(pf_idx)*NUM_WAYS+(0)]) pf_victim = 1'b0;
~000714                     else if (!valid_bits[(pf_idx)*NUM_WAYS+(1)]) pf_victim = 1'b1;
~000714                     else  pf_victim = lru_bit[pf_idx];
                            // do not evict a dirty line for a speculative fetch
~000669                     if (valid_bits[(pf_idx)*NUM_WAYS+(pf_victim)] && dirty_arr[pf_idx][pf_victim]) begin
~000176                         cnt_pf_dropped <= cnt_pf_dropped + 1;
~000176                         state <= S_IDLE;
                            end else
~000669                         state <= PF_FETCHREQ;
                        end
                    end
~000669             PF_FETCHREQ: begin
~000669                 bus_request_valid <= 1'b1;
~000669                 bus_req_cmd       <= BUS_RD;     // prefetch is always a (shared) read
~000669                 bus_request_we    <= 1'b0;
~000669                 bus_request_addr  <= pf_addr;
~000669                 cnt_pf_issued     <= cnt_pf_issued + 1;
~000669                 if (VERBOSE) $display("[%0t] L1_%0d PREFETCH -> BUS_RD addr=%h", $time, CACHE_ID, pf_addr);
~000669                 state <= PF_FETCHWAIT;
                    end
~050256             PF_FETCHWAIT: if (bus_response_valid) begin
~000669                 pf_fetched<=bus_response_rdata;
~000669                 pf_shared <=bus_response_shared;
~000669                 state <= PF_FILL;
~050000             end else bus_request_valid <=1'b1; // hold request until the bus answers
~000669             PF_FILL: begin
        
        
~000669                 tag_arr[pf_idx][pf_victim]   <= pf_tagw;
~000669                 valid_bits[(pf_idx)*NUM_WAYS+(pf_victim)] <= 1'b1;
~000669                 data_arr[pf_idx][pf_victim]  <= pf_fetched;
~000669                 dirty_arr[pf_idx][pf_victim] <= 1'b0;
        
~000669                 set_mesi(pf_idx, pf_victim, MESI_I, pf_shared ? MESI_S : MESI_E);
~000669                 pref_arr[pf_idx][pf_victim]  <= 1'b1;   // mark as prefetched
~000669                 lru_bit[pf_idx] <= ~pf_victim;
~000669                 if (VERBOSE) $display("[%0t] L1_%0d PF-FILL   set=%0d way=%0d state=%s data=%h",
%000006                          $time, CACHE_ID, pf_idx, pf_victim, pf_shared?"S":"E", pf_fetched);
~000669                 state <= S_IDLE;
                    end
                    /*verilator coverage_off*/  
                    default: state <= S_IDLE;
                    /*verilator coverage_on*/
                    endcase
                end
            end
        endmodule
        
