`timescale 1ns/1ps // the simulation time is of precision 1ns and the clock cycle time is 10ns
// next we define the l1 cache parameters for both the cores (0 and 1)
module l1_cache #(
    parameter integer CACHE_ID=0, // a unique identifier for the cache instance
    parameter integer ADDR_WIDTH=32, //this is for the width of the system address bus
    parameter integer SET_COUNT=128, // stores the no. of cache sets- 1 KB / 2-way / 4-byte line
    parameter integer NUM_WAYS= 2,// no. of cache ways, in simpler terms it denotes the associativity of the cache config
    parameter integer HIT_LATENCY=1, // no. of cycles required for a cache hit
    parameter integer PREFETCH_EN=1, // this can be set to 1 = enable next-line prefetch
    parameter integer LINE_BYTES= 4,            //size of one cache line in bytes
    parameter [31:0]  PF_ADDR_LIMIT= 32'h0001_0000, // this is the highest memory address allowed for prefetch requests 
    parameter integer VERBOSE=1 // assists in logging
)(
    input  wire clock, // this is the system clock for the sequential logic
    input  wire reset_n, //Active-low reset signal that initializes the cache
    // CPU side for testbench
    input  wire cpu_request_valid, // this is used to indicate that the core has issued a memory request to the l1 cache
    input  wire cpu_request_we, // this is used to check if the request is a read(0) or a write req(1)
    input  wire [ADDR_WIDTH-1:0] cpu_request_addr,// the address of the request 
    input  wire [31:0] cpu_request_wdata, //this contains the data to be written to a memory location in case of a write request
    output reg  cpu_response_valid, // this is a signal which l1 cache uses to tell the core that it has got the response for its request
    output reg  [31:0] cpu_response_rdata, // this is the data (reposnsed)
    output reg  cpu_response_hit, // this indicates whether the request from the cpu core top the cache requested in a hit(1) or a miss(0)
    // Bus side(request to coherence manager / L2)
    output reg bus_request_valid,   // held high until bus_response_valid is true, and this shows a request from the l1 cache of either core to the bus
    output reg  [1:0] bus_req_cmd, // this contains 1,2,3 to denote the bus operation like busrd, busrdx, busupgr 
    output reg bus_request_we, // 1 = write-back of dirty victim
    output reg  [ADDR_WIDTH-1:0]  bus_request_addr, // this is the memory address associated with teh current bus request
    output reg  [31:0] bus_request_wdata, // Data sent along with a write-back transaction
    //the reponse signals of the bus will be the input to the l1 cache from l1 cache perspective
    input  wire bus_response_valid, // it is 1, if the bus completed the request
    input  wire [31:0] bus_response_rdata, // the reponse data given by bus
    input  wire bus_response_shared,  // High when another cache already owns a copy of the requested cache line, used to decide whether the new line should enter the cache in Shared or Exclusive state
    // Snoop side (observe peer transactions broadcast by the bus)
    input  wire snoop_bus_valid, // this indicates that another cache has broadcast a snoop transaction
    input  wire [1:0] snoop_bus_cmd, // type of snoop request currenlty being observed
    input  wire [ADDR_WIDTH-1:0] snoop_bus_addr, //this stores the address stargetted by the snoop transaction
    input  wire [1:0] snoop_bus_owner, // this tells the cache which initiated the snoop request
    output reg snp_hit,// 1 = this cache hold a valid copy of the snooped line
    output reg snp_provide_valid,// 1 = this cache held it Modified and am supplying the data
    output reg  [31:0] snp_provide_data // stors the data supplied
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
    reg [SET_COUNT*NUM_WAYS-1:0] valid_bits;
    reg [1:0] mesi_arr  [0:SET_COUNT-1][0:NUM_WAYS-1]; // this array stores the mesi state coressponding to every cache line 
    reg dirty_arr [0:SET_COUNT-1][0:NUM_WAYS-1]; // this indicates whther the cache line contains modified data
    reg pref_arr [0:SET_COUNT-1][0:NUM_WAYS-1];  // line was brought in by a prefetch
    reg lru_bit [0:SET_COUNT-1];// way to evict next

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

    reg [3:0] state;
    // these are for the active cpu requests and the request information is latched so it remains available while multiple FSM states process the operation.
    reg lat_we; 
    reg [ADDR_WIDTH-1:0] lat_addr;// has the address of the current active cpu transaction
    reg [31:0] lat_wdata; //stores the write data associated 
    reg [31:0] fetched;// Stores data received from the bus during a cache line fetch.
    reg fill_shared;// Indicates whether the fetched cache line is shared with another cache. Used to determine whether the MESI state should become Shared or Exclusive.
    reg [31:0] response_data;// Temporary storage for data returned to the CPU
    reg response_hit;
    reg [31:0] cnt;

    // below are the prefetch working registers
    reg pending_pf; // this indicates whther a prefecth request is pending or not
    reg [ADDR_WIDTH-1:0]  pf_addr; // stores the address of the cache line being prefetched
    reg [31:0] pf_fetched;// Stores data returned from the bus for the prefetch request
    reg pf_shared;// Indicates whether the prefetched line is shared with another cache. Used to determine the MESI state when installing the line
    reg [0:0] pf_victim; // stores the victim cache way selected for the prefetch fill operation
    reg pfhit;// Indicates whether the requested line was found during a prefetch lookup.

    wire [INDEX_BITS-1:0] set_idx=lat_addr[OFFSET_BITS +: INDEX_BITS]; // stores the index bits for themmeory address
    wire [TAG_BITS-1:0]   tag=lat_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS]; // find the tag bits for the memory address
    wire [INDEX_BITS-1:0] pf_idx=pf_addr[OFFSET_BITS +: INDEX_BITS]; // extracts the index bits of the prefecthed address 
    wire [TAG_BITS-1:0]   pf_tagw=pf_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS]; // extracts the tag bits portioon of the prefetched address

    // snoop address decoding
    wire [INDEX_BITS-1:0] sn_idx=snoop_bus_addr[OFFSET_BITS +: INDEX_BITS];
    wire [TAG_BITS-1:0]sn_tag=snoop_bus_addr[OFFSET_BITS+INDEX_BITS +: TAG_BITS];
    // a peer snoop is being applied this cycle
    wire peer_snoop=snoop_bus_valid && (snoop_bus_owner[0]!=CACHE_ID[0]);
    // and it touches the set the local lookup is about to read/modify
    wire snoop_same_set  = peer_snoop && (sn_idx == set_idx);

    integer w, sw, s, ww, k;
    reg  hit;
    reg [0:0] hit_way, victim_way;
    reg [1:0] hit_state;
    reg snoop_found;
    reg [0:0] snoop_way;
    reg [1:0] snoop_old;
    reg req_taken; // request-handshake guard: latch each CPU request only once

    // performance counters (read by the testbenches)
    integer cnt_read, cnt_write, cnt_hit, cnt_miss, cnt_pf_issued, cnt_pf_useful;
    integer cnt_wb, cnt_upg, cnt_upg_retry, cnt_pf_killed, cnt_pf_dropped;
    // late prefetch: the demand access arrived while the prefetch of that same
    // line was still in flight, so it waited for it (a hit, but not a fast one)
    integer cnt_pf_late;
    reg     late_seen;
    // MESI transition coverage: tr_cov[old*4+new] counts every observed
    // old->new state change of a line (fills are recorded as I->new)
    integer tr_cov [0:15];

    //record a MESI transition and update the state array
    // si has the cache set index of the line being updated, wi has the cache way index of the line being updated,old_s has previous mesi state before transction, new_s has the new mesi state after the transaction 
    task set_mesi(input integer si, input integer wi, input [1:0] old_s, input [1:0] new_s);
        begin
            mesi_arr[si][wi]<=new_s; // stores the new mesi state into the selected cache line
            // Increment the coverage counter for this old_state -> new_state transition.
            // The concatenation creates a 4-bit index into the transition table.
            tr_cov[{old_s,new_s}]=tr_cov[{old_s,new_s}] + 1;
        end
    endtask
    // This task invalidates all cache entries and resets performance counters.
    //
    // Non-blocking assignments are used for values that behave like normal
    // sequential hardware updates.
        // reset: invalidate every line and clear the counters (non-blocking, like normal operation)
    task clear_all;
        begin
            valid_bits<={SET_COUNT*NUM_WAYS{1'b0}};// Clear every valid bit, marking all cache lines as invalid.
            cnt_read<=0; cnt_write<=0; cnt_hit<=0; cnt_miss<=0;// Reseting the basic CPU access statistics.
            cnt_pf_issued<=0; cnt_pf_useful<=0; // also reset the basic prefetch stats 
            cnt_wb<=0; cnt_upg<=0; cnt_upg_retry<=0; cnt_pf_dropped<=0; // Reset write-back and upgrade related counters.
            // statistics written only with blocking assignments
            cnt_pf_killed=0; cnt_pf_late=0; late_seen=1'b0;
            for (k = 0; k < 16; k = k + 1) tr_cov[k] = 0;
        end
    endtask

    // simulation start gives the non-reset per-line bits a known value (no X in waveforms)
    initial begin
        for (s = 0; s < SET_COUNT; s = s + 1) begin
            lru_bit[s] = 1'b0;
            for (ww = 0; ww < NUM_WAYS; ww = ww + 1) begin
                dirty_arr[s][ww] = 1'b0;
                pref_arr[s][ww]  = 1'b0;
                mesi_arr[s][ww]  = MESI_I;
            end
        end
        cnt_pf_killed=0; cnt_pf_late=0; late_seen=1'b0;
        for (k = 0; k < 16; k = k + 1) tr_cov[k] = 0;
    end

    always @(posedge clock or negedge reset_n) begin
        if (!reset_n) begin
            state <= S_IDLE;
            cpu_response_valid <= 1'b0;
            cpu_response_hit   <= 1'b0;
            bus_request_valid  <= 1'b0;
            bus_request_we     <= 1'b0;
            snp_hit <= 1'b0; snp_provide_valid <= 1'b0; snp_provide_data <= 32'h0;
            cnt <= 0; req_taken <= 1'b0; pending_pf <= 1'b0;
            clear_all;                       // cold caches after every reset
        end else begin
            cpu_response_valid <= 1'b0;
            bus_request_valid  <= 1'b0;
            snp_hit            <= 1'b0;      // snoop outputs are 1-cycle responses
            snp_provide_valid  <= 1'b0;
            // request-handshake: a held request is cleared for re-arming once it drops
            if (!cpu_request_valid) req_taken <= 1'b0;
            // late-prefetch detection (statistics only)
            if (cpu_request_valid && !req_taken && !late_seen &&
                (state == PF_FETCHREQ || state == PF_FETCHWAIT || state == PF_FILL) &&
                {cpu_request_addr[ADDR_WIDTH-1:2],2'b00} == pf_addr) begin
                cnt_pf_late = cnt_pf_late + 1;
                late_seen   = 1'b1;
            end




            
            // via it reacts to a peer cache bus transaction, whose owner is not our current cache after it broadcasts. Also updates this cacahe mesi state as required. The cache checks if another core is requesting a line that is owned by it
            if (peer_snoop) begin
            // firstly we will reset the snoop detection variables before searching the cache ways
                snoop_found=1'b0; 
                snoop_way =1'b0;
                // then we search through all the cache ways to find a matched cache line
                for (sw=0; sw<NUM_WAYS; sw=sw+1)
                    if (valid_bits[(sn_idx)*NUM_WAYS+(sw)] && tag_arr[sn_idx][sw] == sn_tag) begin // Check if the cache line is valid and if its tag matches the snooped address
                        snoop_found =1'b1; // a matching cahe line exists in this cache 
                        snoop_way=sw[0];//also stoiring the way 
                    end
                // if this cache contained the snooped line, then we handle the buss command
                if (snoop_found) begin
                    snp_hit<= 1'b1; // we indicate that this cache has a copy of requested line 
                    snoop_old=mesi_arr[sn_idx][snoop_way];// also temporarily save the current mesi state 
                    case (snoop_bus_cmd) // can lead to different pathways bepending upon the type of the bus command 
                    BUS_RD: begin           // peer cache wants a read of this cache line
                    // if this cache line has the line that need to be readed by other in a modified state, then it conatins the dirty(modified) copy of the data
                        if (snoop_old == MESI_M) begin
                            snp_provide_valid<=1'b1; // we supply the modified data to the requester, by setting the flag and giving the data bits 
                            snp_provide_data<= data_arr[sn_idx][snoop_way];
                            // Clear dirty bit because the updated data is now written back.
                            dirty_arr[sn_idx][snoop_way] <= 1'b0;
                            set_mesi(sn_idx,snoop_way,MESI_M,MESI_S); // we change the mesi state from modified to shared, because the cache no longer hold the only updated copy, it is now with 2 caches
                            if (VERBOSE) $display("[%0t] L1_%0d SNOOP BusRd  : M->S flush set=%0d", $time, CACHE_ID, sn_idx); // logging it for display
                        end else begin  // this means that the line was not in the modified state means that it was in E or S state, now no dATA Intervention is requeied because the data is clean
                            set_mesi(sn_idx,snoop_way,snoop_old,MESI_S);// E->S, S stays S
                            if (VERBOSE) $display("[%0t] L1_%0d SNOOP BusRd  : %s->S set=%0d", $time, CACHE_ID,snoop_old==MESI_E ? "E" : "S", sn_idx);//log
                        end
                    end
                    BUS_RDX,BUS_UPG: begin // bus rdx means other core wants exclusive ownership, bus upg means other core wants to upgrade shared ownership to modifed one
                    // If this cache has the Modified copy, it must provide the latest databefore losing ownership.
                        if (snoop_old==MESI_M) begin
                            snp_provide_valid<=1'b1; // enabling data forwarding during the snoop response 
                            snp_provide_data<=data_arr[sn_idx][snoop_way]; // also we send the dirty/modified data to teh requesting cache/bus
                        end
                        if (pref_arr[sn_idx][snoop_way]) cnt_pf_killed=cnt_pf_killed +1; // if bought by prefetch line, count that prefetch copy was invalidated before the use
                        valid_bits[(sn_idx)*NUM_WAYS+(snoop_way)]<=1'b0; // Invalidate this cache line because another cache now owns it.
                        dirty_arr[sn_idx][snoop_way]<=1'b0;    // Clear dirty status because ownership is transferred
                        pref_arr[sn_idx][snoop_way]<=1'b0;// Clear the prefetch marker since this line is no longer presente
                        set_mesi(sn_idx, snoop_way,snoop_old,MESI_I); // M/E/S ->to I
                        if (VERBOSE) $display("[%0t] L1_%0d SNOOP %s: %s->I set=%0d", $time, CACHE_ID,snoop_bus_cmd==BUS_RDX ? "BusRdX" : "BusUpgr",snoop_old==MESI_M ? "M" : (snoop_old==MESI_E ? "E" : "S"), sn_idx);
                    end
                    /*verilator coverage_off*/  // cmd 2'b00 is never broadcast by the bus
                    default: ;
                    /*verilator coverage_on*/
                    endcase
                end
            end

            // This state machine handles requests generated by the local CPU core.
            case (state)
            // the IDLE state will wait until the cpu sends a new read or write request 
            S_IDLE: if(cpu_request_valid && !req_taken) begin // we accept the new request only if (cpu request is valid), and the same request has not been taken before
                        req_taken<=1'b1;  // accepting this request exactly once
                        late_seen=1'b0;
                        lat_we<=cpu_request_we; // save wehther this request was read or write
                        lat_addr<=cpu_request_addr;// stroing the requested memory address to the register
                        lat_wdata<=cpu_request_wdata; // in case of a write request, store the data to be written
                        // Check if the CPU supplied an unaligned address
                        if (cpu_request_addr[1:0] != 2'b00)
                            $display("[%0t] L1_%0d WARNING: unaligned address %h treated as word %h",$time, CACHE_ID, cpu_request_addr, {cpu_request_addr[ADDR_WIDTH-1:2],2'b00});
                        if (cpu_request_we)  // count this operation as a read or a write request
                            cnt_write<=cnt_write+1; // write op
                        else                
                            cnt_read  <=cnt_read+1; // read op
                        // arm a next-line prefetch for this demand access
                        pending_pf<=(PREFETCH_EN!=0); // enable a next line prefetcher afther this access if the flag for it was on
                        pf_addr<={cpu_request_addr[ADDR_WIDTH-1:2],2'b00} + LINE_BYTES; // calculate the prefetch address also
                        state<=S_LOOK; // move to the lookup state to check wether the requested address is already present in the cache or not
                    end
            // this state searches the cache for wther the reqested is present in the cache (hit) ot not(miss)
            S_LOOK: if (snoop_same_set) begin  // If another cache is currently snooping this same set, wait until that operation completes before searching.
                // a peer snoop is updating this set right now:let it land first
                state<=S_LOOK;
            end else begin
                hit =1'b0; hit_way =1'b0;
                hit_state = MESI_I; // defaulted and no cache hit assumed inintially
                // search for every way in the selected cache set
                for (w=0; w<NUM_WAYS; w=w+1)
                    // Check whether this way contains a valid cache line with a matching tag.
                    if (valid_bits[(set_idx)*NUM_WAYS+(w)] && tag_arr[set_idx][w] == tag) begin
                        hit = 1'b1; hit_way = w[0]; hit_state = mesi_arr[set_idx][w];// mark and set
                    end
                    // a cache hit was detected
                if (hit) begin
                    cnt_hit<=cnt_hit +1; // increment the cache hit performanec counter
                    response_hit<=1'b1; // Inform the CPU that this request was satisfied from the cache
                    //check whether the line was originally loaded by prefetching. If the CPU now uses it, the prefetch was successful.
                    if (pref_arr[set_idx][hit_way]) begin
                        cnt_pf_useful <= cnt_pf_useful+1;
                        pref_arr[set_idx][hit_way]<=1'b0;
                    end
                    if (lat_we) begin // handle a write request that hits in the cache 
                        // if the line is currently shared, this cache must first request exclusive ownership before modifying it
                        if (hit_state==MESI_S) begin
                            state <= S_UPGREQ; // hit_way is kept for S_UPGWAIT
                        end else begin                     // E or M -> M, no bus traffic
                          // If the line is Exclusive or Modified,
                            // no bus transaction is required.
                            // The cache can directly transition to Modified state
                            // Update the cache data with the new CPU write value.
                            data_arr[set_idx][hit_way]  <= lat_wdata;
                            dirty_arr[set_idx][hit_way] <= 1'b1;
                            set_mesi(set_idx, hit_way, hit_state, MESI_M);
                            response_data <= lat_wdata;
                            if (VERBOSE) $display("[%0t] L1_%0d WRITE HIT  set=%0d way=%0d %s->M data=%h",$time, CACHE_ID, set_idx, hit_way,hit_state==MESI_E?"E":"M", lat_wdata);
                            lru_bit[set_idx] <= ~hit_way;
                            cnt <= HIT_LATENCY; state <= S_HITWAIT;
                        end
                    end else begin
                        response_data <= data_arr[set_idx][hit_way]; // If this is a read request that hit in the cache,return the stored cache data to the CPU.
                        if (VERBOSE) $display("[%0t] L1_%0d READ  HIT  set=%0d way=%0d data=%h",$time, CACHE_ID, set_idx, hit_way, data_arr[set_idx][hit_way]); // logging it 
                        lru_bit[set_idx]<=~hit_way; // updating the lru replacement bit, the accessed cache way become sthe recewntly used one 
                        cnt <=HIT_LATENCY;  // start the cache hit response latency counter
                        state<=S_HITWAIT;//move to the hit wait state before returinmg the data back to the cpu
                    end
                end else begin 
                    // no matching cache line was found
                    cnt_miss <=cnt_miss+1; // this is a cache miss
                    response_hit<=1'b0; //informing cpu that thus request was not a cache hit
                    // Select a victim cache way for replacement.Prefer an invalid way because it does not require eviction.
                    if (!valid_bits[(set_idx)*NUM_WAYS+(0)])      
                        victim_way = 1'b0;
                    else if (!valid_bits[(set_idx)*NUM_WAYS+(1)])
                        victim_way=1'b1; // way 1 is empty and we choose it
                    else    // both ways are occupied, using the lru bit to select the least recently used way                          
                        victim_way=lru_bit[set_idx];
                    if (valid_bits[(set_idx)*NUM_WAYS+(victim_way)] && dirty_arr[set_idx][victim_way]) // If the selected victim contains valid dirty data,it must be written back to memory before replacement.
                        state<=S_WBREQ; // write back dirty victim first
                    else
                        state <=S_FETCHREQ; // Victim is either invalid or clean, so directly request the missing cache line.
                end
            end

            //busupgr path, a write is requested to a cache line currently in the shared state, the cache line must obtain exclusive ownership before writing
            S_UPGREQ: begin
                bus_request_valid <=1'b1; //set a request onto the bus
                bus_req_cmd<=BUS_UPG;
                bus_request_we<=1'b0; // this is a read request, no data transfer/write request
                bus_request_addr<=lat_addr; // providing the address of the cache line that needs upgrading
                cnt_upg<= cnt_upg+1; // countfor statistics
                if (VERBOSE) $display("[%0t] L1_%0d UPGRADE -> BUS_UPGR addr=%h", $time, CACHE_ID, lat_addr); // log for diplay
                state<=S_UPGWAIT; // wait unitl the bus confirms the upgrade request
            end
            // via this state we wait for the bus upgr action to finsh 
            S_UPGWAIT: if (bus_response_valid) begin // firstly we will check if the bus has retuned a reponse or not
                if (valid_bits[(set_idx)*NUM_WAYS+(hit_way)] && tag_arr[set_idx][hit_way]==tag) begin
                    data_arr[set_idx][hit_way]  <= lat_wdata;
                    dirty_arr[set_idx][hit_way] <= 1'b1;
                    set_mesi(set_idx, hit_way, MESI_S, MESI_M);   // S to M after invalidating peer
                    response_data <= lat_wdata;
                    lru_bit[set_idx] <= ~hit_way;
                    state <= S_RESP;
                end else begin
                    // the peer's BusUpgr/BusRdX invalidated our S copy before our upgrade was served. Redo the write as a write miss.
                    cnt_upg_retry <=cnt_upg_retry+1;
                    cnt_hit<= cnt_hit-1;     // the lookup is recounted on retry
                    // display log
                    if (VERBOSE) $display("[%0t] L1_%0d UPGRADE LOST (line invalidated by peer) -> retry as BusRdX addr=%h", $time, CACHE_ID, lat_addr);
                    state<=S_LOOK; // return to the lookup state and try the request again
                end
            end else bus_request_valid <= 1'b1; // hold request until the bus answers

            //write back, a dirty cache line before replacing it
            S_WBREQ: begin
                bus_request_valid<=1'b1;
                bus_req_cmd<=BUS_RDX;        // (ignored on a pure write-back)
                bus_request_we<=1'b1;
                bus_request_addr<={tag_arr[set_idx][victim_way], set_idx, {OFFSET_BITS{1'b0}}};
                bus_request_wdata <= data_arr[set_idx][victim_way];
                cnt_wb<= cnt_wb + 1;
                // log for disply
                if (VERBOSE) $display("[%0t] L1_%0d WRITE-BACK set=%0d way=%0d data=%h",$time, CACHE_ID, set_idx, victim_way, data_arr[set_idx][victim_way]);
                state <=S_WBWAIT;
            end
            S_WBWAIT: if (bus_response_valid) state <= S_FETCHREQ;
                      else bus_request_valid <= 1'b1; // hold request until the bus answers

            // fetch the requested line 
            S_FETCHREQ: begin
                bus_request_valid <= 1'b1;
                bus_req_cmd<= lat_we ? BUS_RDX : BUS_RD;
                bus_request_we<= 1'b0;
                bus_request_addr <=lat_addr;
                if (VERBOSE) $display("[%0t] L1_%0d MISS -> %s  addr=%h", $time, CACHE_ID,lat_we ? "BUS_RDX" : "BUS_RD", lat_addr);
                state <=S_FETCHWAIT;
            end
            S_FETCHWAIT: if (bus_response_valid) begin
                fetched <= bus_response_rdata;
                fill_shared <= bus_response_shared;
                state<=S_FILL;
            end else bus_request_valid <= 1'b1;// hold request until the bus answers
            S_FILL: begin // fill state: install the newly fetched cache line into the selected victim way
                tag_arr[set_idx][victim_way] <= tag; // Store the requested memory block tag into the cache entry
                valid_bits[(set_idx)*NUM_WAYS+(victim_way)] <= 1'b1; // Mark this cache entry as valid because it now contains a correctly fetched memory line.
                data_arr[set_idx][victim_way]<= lat_we ? lat_wdata : fetched;
                dirty_arr[set_idx][victim_way]<=lat_we;
                // E-vs-S decision: a write-miss installs M; a read-miss installs
                // S if a peer also holds the line, otherwise E (sole clean copy).
                set_mesi(set_idx, victim_way, MESI_I,
                         lat_we ? MESI_M : (fill_shared ? MESI_S : MESI_E));
                pref_arr[set_idx][victim_way]  <= 1'b0;   // demand fill, not a prefetch
                lru_bit[set_idx] <= ~victim_way;
                response_data <= lat_we ? lat_wdata : fetched;
                if (VERBOSE) $display("[%0t] L1_%0d FILL      set=%0d way=%0d state=%s data=%h",$time, CACHE_ID, set_idx, victim_way,lat_we ? "M" : (fill_shared ? "S" : "E"),lat_we ? lat_wdata : fetched);
                state <= S_RESP;
            end

            S_HITWAIT: if (cnt > 1) cnt <= cnt - 1; else state <= S_RESP;

            S_RESP: begin
                cpu_response_valid <= 1'b1;
                cpu_response_rdata <= response_data;
                cpu_response_hit   <= response_hit;
                // after serving the demand access, run the prefetch if armed
                if (pending_pf) begin
                    pending_pf <= 1'b0;
                    state <= PF_LOOK;
                end else
                    state <= S_IDLE;
            end

            //next line prefetch path, this section will take care of speculative fetching of the next cache line. the goal here is to reduce the future cache misses by loafding the next sequential memory lines before cpu requet it 
            PF_LOOK: begin
                pfhit=1'b0; // assume that the prefetch target line is not already present
                // search all the cache ways in the prefetch target set
                for (w =0; w<NUM_WAYS; w=w+1)
                // Check whether a valid cache entry exists with the same tag as the prefetch address.
                    if (valid_bits[(pf_idx)*NUM_WAYS+(w)] && tag_arr[pf_idx][w] == pf_tagw) 
                        pfhit =1'b1;// The line is already cached, so no prefetch is needed
                   // Check whether the prefetch address is invalid.
                // Conditions:
                // 1. Address is beyond the allowed memory range.
                // 2. Address wrapped around and became smaller than the original request.
                if (pf_addr >= PF_ADDR_LIMIT || pf_addr < lat_addr) begin
                    cnt_pf_dropped <= cnt_pf_dropped + 1;   // past end of memory / wrapped
                    state <= S_IDLE;
                end else if (pfhit) begin
                    state <= S_IDLE;
                end else begin
                    if (!valid_bits[(pf_idx)*NUM_WAYS+(0)]) pf_victim = 1'b0;
                    else if (!valid_bits[(pf_idx)*NUM_WAYS+(1)]) pf_victim = 1'b1;
                    else  pf_victim = lru_bit[pf_idx];
                    // do not evict a dirty line for a speculative fetch
                    if (valid_bits[(pf_idx)*NUM_WAYS+(pf_victim)] && dirty_arr[pf_idx][pf_victim]) begin
                        cnt_pf_dropped <= cnt_pf_dropped + 1;
                        state <= S_IDLE;
                    end else
                        state <= PF_FETCHREQ;
                end
            end
            PF_FETCHREQ: begin
                bus_request_valid <= 1'b1;
                bus_req_cmd       <= BUS_RD;     // prefetch is always a (shared) read
                bus_request_we    <= 1'b0;
                bus_request_addr  <= pf_addr;
                cnt_pf_issued     <= cnt_pf_issued + 1;
                if (VERBOSE) $display("[%0t] L1_%0d PREFETCH -> BUS_RD addr=%h", $time, CACHE_ID, pf_addr);
                state <= PF_FETCHWAIT;
            end
            PF_FETCHWAIT: if (bus_response_valid) begin
                pf_fetched<=bus_response_rdata;
                pf_shared <=bus_response_shared;
                state <= PF_FILL;
            end else bus_request_valid <=1'b1; // hold request until the bus answers
            PF_FILL: begin


                tag_arr[pf_idx][pf_victim]   <= pf_tagw;
                valid_bits[(pf_idx)*NUM_WAYS+(pf_victim)] <= 1'b1;
                data_arr[pf_idx][pf_victim]  <= pf_fetched;
                dirty_arr[pf_idx][pf_victim] <= 1'b0;

                set_mesi(pf_idx, pf_victim, MESI_I, pf_shared ? MESI_S : MESI_E);
                pref_arr[pf_idx][pf_victim]  <= 1'b1;   // mark as prefetched
                lru_bit[pf_idx] <= ~pf_victim;
                if (VERBOSE) $display("[%0t] L1_%0d PF-FILL   set=%0d way=%0d state=%s data=%h",
                         $time, CACHE_ID, pf_idx, pf_victim, pf_shared?"S":"E", pf_fetched);
                state <= S_IDLE;
            end
            /*verilator coverage_off*/  
            default: state <= S_IDLE;
            /*verilator coverage_on*/
            endcase
        end
    end
endmodule
