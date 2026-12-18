`timescale 1ns/1ps
// ============================================================================
// mc_tb.v  --  full MESI verification testbench (end-evaluation)
//
// Self-checking directed suite. Every check prints PASS/FAIL and a summary.
//   * MESI state of each cache is read back by hierarchical reference.
//   * Every read is compared with a golden memory model (gold[]) that is
//     updated by every completed write, so wrong data is caught even when
//     the MESI states look right.
//   * The coherence invariant checker inside mc_top (single writer, equal
//     Shared data) runs on every clock cycle of every test.
//   * Coverage: FSM states of L1 and bus, and the MESI transition matrix.
//
// DUT  "dut"  : prefetch OFF, used by T1-T11, T13-T17, T20, T21, T23, T24
// DUT  "dutp" : prefetch ON,  used by T12, T18, T19, T22 (prefetch + coherence)
// ============================================================================
module mc_tb;
    reg clk, rst_n;

    reg         cpu0_req_valid, cpu0_req_we;
    reg  [31:0] cpu0_req_addr,  cpu0_req_wdata;
    wire        cpu0_resp_valid, cpu0_resp_hit;
    wire [31:0] cpu0_resp_rdata;

    reg         cpu1_req_valid, cpu1_req_we;
    reg  [31:0] cpu1_req_addr,  cpu1_req_wdata;
    wire        cpu1_resp_valid, cpu1_resp_hit;
    wire [31:0] cpu1_resp_rdata;

    integer pass_cnt = 0, fail_cnt = 0;

    // prints the test header with its start time (to find it in GTKWave)
    task start_test(input integer n, input [80*8:1] name);
        begin
            $display("\n==== T%0d: %0s ====   (starts at %0d ns)", n, name, $time);
        end
    endtask

    // ---- readable text versions of the probes and FSM states (GTKWave, Ascii format) ----
    // mesi_core0/1   : probe_mesi0/1 as a letter I/S/E/M
    // *_state_name   : FSM state of the dut's L1s and bus as text
    reg [8:1]   mesi_core0, mesi_core1;
    reg [8*11:1] l1_0_state_name, l1_1_state_name, bus_state_name;
    function [8:1] mesi_letter(input [1:0] st);
        case (st) 2'b00: mesi_letter = "I"; 2'b01: mesi_letter = "S"; 2'b10: mesi_letter = "E"; default: mesi_letter = "M"; endcase
    endfunction
    function [8*11:1] l1_name(input [3:0] st);
        case (st)
            0: l1_name = "IDLE";       1: l1_name = "LOOK";        2: l1_name = "HITWAIT";
            3: l1_name = "UPGREQ";     4: l1_name = "UPGWAIT";     5: l1_name = "WBREQ";
            6: l1_name = "WBWAIT";     7: l1_name = "FETCHREQ";    8: l1_name = "FETCHWAIT";
            9: l1_name = "FILL";      10: l1_name = "RESP";       11: l1_name = "PF_LOOK";
           12: l1_name = "PF_FETCHREQ"; 13: l1_name = "PF_FETCHWT"; 14: l1_name = "PF_FILL";
            default: l1_name = "?";
        endcase
    endfunction
    function [8*11:1] bus_name(input [3:0] st);
        case (st)
            0: bus_name = "IDLE";      1: bus_name = "SNOOP";      2: bus_name = "SNOOPWAIT";
            3: bus_name = "SNOOPSAMPL"; 4: bus_name = "L2REQ";     5: bus_name = "L2WAIT";
            6: bus_name = "FLUSH2L2";  7: bus_name = "FLUSHWAIT";  8: bus_name = "WBREQ";
            9: bus_name = "WBWAIT";   10: bus_name = "RESP";      11: bus_name = "RELEASE";
            default: bus_name = "?";
        endcase
    endfunction

    mc_top #(.PREFETCH_EN(0)) dut (
        .clk(clk), .rst_n(rst_n),
        .cpu0_req_valid(cpu0_req_valid), .cpu0_req_we(cpu0_req_we),
        .cpu0_req_addr(cpu0_req_addr), .cpu0_req_wdata(cpu0_req_wdata),
        .cpu0_resp_valid(cpu0_resp_valid), .cpu0_resp_rdata(cpu0_resp_rdata),
        .cpu0_resp_hit(cpu0_resp_hit),
        .cpu1_req_valid(cpu1_req_valid), .cpu1_req_we(cpu1_req_we),
        .cpu1_req_addr(cpu1_req_addr), .cpu1_req_wdata(cpu1_req_wdata),
        .cpu1_resp_valid(cpu1_resp_valid), .cpu1_resp_rdata(cpu1_resp_rdata),
        .cpu1_resp_hit(cpu1_resp_hit)
    );

    // second DUT with the next-line prefetcher enabled
    reg        cp0_v, cp0_we; reg [31:0] cp0_a, cp0_d;
    wire       cp0_rv, cp0_h; wire [31:0] cp0_rd;
    reg        cp1_v, cp1_we; reg [31:0] cp1_a, cp1_d;
    wire       cp1_rv, cp1_h; wire [31:0] cp1_rd;
    mc_top #(.PREFETCH_EN(1), .VERBOSE(1)) dutp (
        .clk(clk), .rst_n(rst_n),
        .cpu0_req_valid(cp0_v), .cpu0_req_we(cp0_we), .cpu0_req_addr(cp0_a), .cpu0_req_wdata(cp0_d),
        .cpu0_resp_valid(cp0_rv), .cpu0_resp_rdata(cp0_rd), .cpu0_resp_hit(cp0_h),
        .cpu1_req_valid(cp1_v), .cpu1_req_we(cp1_we), .cpu1_req_addr(cp1_a), .cpu1_req_wdata(cp1_d),
        .cpu1_resp_valid(cp1_rv), .cpu1_resp_rdata(cp1_rd), .cpu1_resp_hit(cp1_h)
    );

    initial clk = 0;
    always #5 clk = ~clk;

    // simulation watchdog: a deadlock fails the run instead of hanging it
    initial begin
        #5_000_000;
        $display("\n*** WATCHDOG: simulation did not finish (deadlock?) ***");
        $display("  PASS = %0d   FAIL = %0d (+1 watchdog)", pass_cnt, fail_cnt);
        $finish;
    end

    localparam [1:0] I=2'b00, S=2'b01, E=2'b10, M=2'b11;

    // ---- golden memory model for "dut" (word addressed, 64 KB) ----
    reg [31:0] gold [0:16383];
    integer gi;
    initial for (gi = 0; gi < 16384; gi = gi + 1) gold[gi] = 32'hDEAD0000 + gi;
    reg auto_chk;                   // 1 = every dut read is checked against gold[]
    reg [31:0] last_rd0, last_rd1;  // data returned by the last read of each core
    integer    t_req0, t_req1, t_reqp0, t_reqp1;   // request time, for the latency printout
    // latency (CPU cycles, 10 ns clock) from request to response
    reg        last_hit0, last_hit1;

    // ---- FSM state-coverage monitor (measured, not claimed) ----
    reg l1_seen  [0:14];
    reg bus_seen [0:11];
    integer ci, l1_hit_cnt, bus_hit_cnt;
    initial begin
        for (ci=0; ci<15; ci=ci+1) l1_seen[ci]=1'b0;
        for (ci=0; ci<12; ci=ci+1) bus_seen[ci]=1'b0;
    end
    always @(posedge clk) begin
        l1_seen[dut.u_l1_0.state]  = 1'b1;
        l1_seen[dut.u_l1_1.state]  = 1'b1;
        l1_seen[dutp.u_l1_0.state] = 1'b1;
        l1_seen[dutp.u_l1_1.state] = 1'b1;
        bus_seen[dut.u_bus.state]  = 1'b1;
        bus_seen[dutp.u_bus.state] = 1'b1;
    end

    // ---- check helpers ----
    task check(input cond, input [256*8:0] lbl);
        begin
            if (cond) begin pass_cnt = pass_cnt + 1; $display("   PASS %0s", lbl); end
            else      begin fail_cnt = fail_cnt + 1; $display("   FAIL %0s", lbl); end
        end
    endtask
    task expect_data(input [31:0] got, input [31:0] exp, input [256*8:0] lbl);
        begin
            if (got===exp) begin pass_cnt=pass_cnt+1; $display("   PASS %0s : data=%h", lbl, got); end
            else begin fail_cnt=fail_cnt+1; $display("   FAIL %0s : data=%h (expected %h)", lbl, got, exp); end
        end
    endtask

    // ---- request tasks for "dut" (request held until the response pulse) ----
    task core0_read(input [31:0] a);
        begin
            @(negedge clk); t_req0=$time; cpu0_req_valid=1; cpu0_req_we=0; cpu0_req_addr=a;
            wait(cpu0_resp_valid==1); cpu0_req_valid=0;
            last_rd0 = cpu0_resp_rdata; last_hit0 = cpu0_resp_hit;
            $display("[%0t] >> CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cpu0_resp_hit,cpu0_resp_rdata,($time-t_req0)/10);
            if (auto_chk) expect_data(cpu0_resp_rdata, gold[a[15:2]], "      core0 read data == golden");
            @(negedge clk);
        end
    endtask
    task core0_write(input [31:0] a, input [31:0] d);
        begin
            @(negedge clk); t_req0=$time; cpu0_req_valid=1; cpu0_req_we=1; cpu0_req_addr=a; cpu0_req_wdata=d;
            wait(cpu0_resp_valid==1); cpu0_req_valid=0;
            gold[a[15:2]] = d;
            $display("[%0t] >> CORE0 WRITE a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cpu0_resp_hit,d,($time-t_req0)/10);
            @(negedge clk);
        end
    endtask
    task core1_read(input [31:0] a);
        begin
            @(negedge clk); t_req1=$time; cpu1_req_valid=1; cpu1_req_we=0; cpu1_req_addr=a;
            wait(cpu1_resp_valid==1); cpu1_req_valid=0;
            last_rd1 = cpu1_resp_rdata; last_hit1 = cpu1_resp_hit;
            $display("[%0t] >> CORE1 READ  a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cpu1_resp_hit,cpu1_resp_rdata,($time-t_req1)/10);
            if (auto_chk) expect_data(cpu1_resp_rdata, gold[a[15:2]], "      core1 read data == golden");
            @(negedge clk);
        end
    endtask
    task core1_write(input [31:0] a, input [31:0] d);
        begin
            @(negedge clk); t_req1=$time; cpu1_req_valid=1; cpu1_req_we=1; cpu1_req_addr=a; cpu1_req_wdata=d;
            wait(cpu1_resp_valid==1); cpu1_req_valid=0;
            gold[a[15:2]] = d;
            $display("[%0t] >> CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cpu1_resp_hit,d,($time-t_req1)/10);
            @(negedge clk);
        end
    endtask
    // ---- request tasks for the prefetch DUT ----
    task pf_read0(input [31:0] a);
        begin
            @(negedge clk); t_reqp0=$time; cp0_v=1; cp0_we=0; cp0_a=a;
            wait(cp0_rv==1); cp0_v=0;
            $display("[%0t] >> PFDUT CORE0 READ  a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cp0_h,cp0_rd,($time-t_reqp0)/10);
            @(negedge clk);
        end
    endtask
    task pf_write1(input [31:0] a, input [31:0] d);
        begin
            @(negedge clk); t_reqp1=$time; cp1_v=1; cp1_we=1; cp1_a=a; cp1_d=d;
            wait(cp1_rv==1); cp1_v=0;
            $display("[%0t] >> PFDUT CORE1 WRITE a=%h hit=%0d data=%h  latency=%0d cycles", $time,a,cp1_h,d,($time-t_reqp1)/10);
            @(negedge clk);
        end
    endtask

    // ---- state readback via hierarchical reference ----
    // which: 0 = dut, 1 = dutp
    function [1:0] get_state_d(input integer which, input integer core, input [31:0] addr);
        reg [6:0] idx; reg [22:0] tg; integer wi;
        begin
            idx = addr[8:2]; tg = addr[31:9]; get_state_d = I;
            for (wi=0; wi<2; wi=wi+1) begin
                if (which==0 && core==0 && dut.u_l1_0.valid_bits[(idx)*2+(wi)]  && dut.u_l1_0.tag_arr[idx][wi]==tg)  get_state_d = dut.u_l1_0.mesi_arr[idx][wi];
                if (which==0 && core==1 && dut.u_l1_1.valid_bits[(idx)*2+(wi)]  && dut.u_l1_1.tag_arr[idx][wi]==tg)  get_state_d = dut.u_l1_1.mesi_arr[idx][wi];
                if (which==1 && core==0 && dutp.u_l1_0.valid_bits[(idx)*2+(wi)] && dutp.u_l1_0.tag_arr[idx][wi]==tg) get_state_d = dutp.u_l1_0.mesi_arr[idx][wi];
                if (which==1 && core==1 && dutp.u_l1_1.valid_bits[(idx)*2+(wi)] && dutp.u_l1_1.tag_arr[idx][wi]==tg) get_state_d = dutp.u_l1_1.mesi_arr[idx][wi];
            end
        end
    endfunction
    function [1:0] get_state(input integer core, input [31:0] addr);
        get_state = get_state_d(0, core, addr);
    endfunction
    // L2 lookup of the "dut" hierarchy: returns 1 and the data if the line is in L2
    task l2_lookup(input [31:0] addr, output found, output [31:0] data);
        reg [8:0] idx; reg [20:0] tg; integer wi;
        begin
            idx = addr[10:2]; tg = addr[31:11]; found = 0; data = 0;
            for (wi=0; wi<4; wi=wi+1)
                if (dut.u_l2.valid_bits[(idx)*4+(wi)] && dut.u_l2.tag_array[idx][wi]==tg) begin
                    found = 1; data = dut.u_l2.data_array[idx][wi];
                end
        end
    endtask
    function [8*1:0] sname(input [1:0] st);
        begin
            case(st) I:sname="I"; S:sname="S"; E:sname="E"; M:sname="M"; endcase
        end
    endfunction
    task expect_state_d(input integer which, input integer core, input [31:0] addr, input [1:0] exp, input [256*8:0] lbl);
        reg [1:0] got;
        begin
            got = get_state_d(which, core, addr);
            if (got===exp) begin
                pass_cnt = pass_cnt+1;
                $display("   PASS %0s : core%0d %h = %s", lbl, core, addr, sname(got));
            end else begin
                fail_cnt = fail_cnt+1;
                $display("   FAIL %0s : core%0d %h = %s (expected %s)", lbl, core, addr, sname(got), sname(exp));
            end
        end
    endtask
    task expect_state(input integer core, input [31:0] addr, input [1:0] exp, input [256*8:0] lbl);
        expect_state_d(0, core, addr, exp, lbl);
    endtask


    // ---- waveform probes (for GTKWave: arrays are not dumped to the VCD) ----
    // test_no     : number of the test currently running (1..24)
    // probe_addr  : the cache line that test is about
    // probe_which : 0 = line watched in "dut", 1 = in "dutp" (prefetch DUT)
    // probe_mesi0 / probe_mesi1 : MESI state of probe_addr in core0 / core1 L1
    //                             (0 = I, 1 = S, 2 = E, 3 = M)
    integer    test_no = 0;
    integer    probe_which = 0;
    reg [31:0] probe_addr  = 32'h0;
    reg [1:0]  probe_mesi0 = 2'b00, probe_mesi1 = 2'b00;
    always @(negedge clk) begin
        probe_mesi0 = get_state_d(probe_which, 0, probe_addr);
        probe_mesi1 = get_state_d(probe_which, 1, probe_addr);
    end


    // update the GTKWave text probes
    always @(dut.u_l1_0.state) l1_0_state_name = l1_name(dut.u_l1_0.state);
    always @(dut.u_l1_1.state) l1_1_state_name = l1_name(dut.u_l1_1.state);
    always @(dut.u_bus.state)  bus_state_name  = bus_name(dut.u_bus.state);
    always @(probe_mesi0) mesi_core0 = mesi_letter(probe_mesi0);
    always @(probe_mesi1) mesi_core1 = mesi_letter(probe_mesi1);


    // distinct sets for independent tests; set 0/1 reserved for eviction tests
    localparam [31:0] A1=32'h0000_0100, A2=32'h0000_0104, A3=32'h0000_0108,
                      A4=32'h0000_010C, A5=32'h0000_0110, A6=32'h0000_0114,
                      A7=32'h0000_0118, AX=32'h0000_011C, AY=32'h0000_0120,
                      AZ=32'h0000_0124, AW=32'h0000_0128, XB=32'h0000_0140;
    localparam [31:0] E0=32'h0000_0000, E1=32'h0000_0200, E2=32'h0000_0400;
    localparam [31:0] PA=32'h0000_2000, PB=32'h0000_2100, PC=32'h0000_2200; // prefetch DUT regions

    integer d, wb_before, retry_before, killed_before, sw_errs, interv_before;
    integer memw_before, l2wb_before, drop_before, l2miss_before;
    reg     l2f; reg [31:0] l2d, v_old, v_new;
    reg [1:0] st0, st1;
    integer tr_tot [0:15];
    integer tk, legal_seen, illegal_seen;

    initial begin
        $dumpfile("mc.vcd"); $dumpvars(0, mc_tb);
        auto_chk = 1;
        cpu0_req_valid=0; cpu0_req_we=0; cpu0_req_addr=0; cpu0_req_wdata=0;
        cpu1_req_valid=0; cpu1_req_we=0; cpu1_req_addr=0; cpu1_req_wdata=0;
        cp0_v=0; cp0_we=0; cp0_a=0; cp0_d=0;
        cp1_v=0; cp1_we=0; cp1_a=0; cp1_d=0;
        rst_n=0; repeat(4) @(negedge clk); rst_n=1; @(negedge clk);

        start_test(1, "read miss installs Exclusive");
        test_no = 1; probe_which = 0; probe_addr = A1;
        core0_read(A1);
        expect_state(0, A1, E, "T1 core0 E");

        start_test(2, "shared read across caches");
        test_no = 2; probe_which = 0; probe_addr = A2;
        core0_read(A2);                 // core0 -> E
        core1_read(A2);                 // core1 read -> core0 E->S, core1 S
        expect_state(0, A2, S, "T2 core0 S");
        expect_state(1, A2, S, "T2 core1 S");

        start_test(3, "silent write on Exclusive (no bus)");
        test_no = 3; probe_which = 0; probe_addr = A3;
        core0_read(A3);                 // -> E
        core0_write(A3, 32'h3333_3333); // E->M silently
        expect_state(0, A3, M, "T3 core0 M");
        check(cpu0_resp_hit === 1'b1, "T3 write was an L1 hit (no bus transaction)");

        start_test(4, "write on Shared via BusUpgr");
        test_no = 4; probe_which = 0; probe_addr = A4;
        core0_read(A4); core1_read(A4); // both S
        core0_write(A4, 32'h4444_4444); // BusUpgr: core0 S->M, core1 S->I
        expect_state(0, A4, M, "T4 core0 M");
        expect_state(1, A4, I, "T4 core1 I");

        start_test(5, "write miss installs Modified");
        test_no = 5; probe_which = 0; probe_addr = A5;
        core0_write(A5, 32'h5555_5555);
        expect_state(0, A5, M, "T5 core0 M");

        start_test(6, "intervention from Modified");
        test_no = 6; probe_which = 0; probe_addr = A6;
        core0_write(A6, 32'h6666_6666); // core0 M
        core1_read(A6);                 // core0 supplies data, M->S; core1 S
        expect_state(0, A6, S, "T6 core0 S");
        expect_state(1, A6, S, "T6 core1 S");
        expect_data(last_rd1, 32'h6666_6666, "T6 core1 got core0's data");
        l2_lookup(A6, l2f, l2d);
        check(l2f && l2d == 32'h6666_6666, "T6 flushed data also written to L2 (L2 not stale)");

        start_test(7, "invalidation on peer write");
        test_no = 7; probe_which = 0; probe_addr = A7;
        core0_read(A7);                 // core0 E
        core1_write(A7, 32'h7777_7777); // core1 BusRdX: core0->I, core1->M
        expect_state(0, A7, I, "T7 core0 I");
        expect_state(1, A7, M, "T7 core1 M");

        start_test(8, "dirty write-back on eviction");
        test_no = 8; probe_which = 0; probe_addr = E0;
        wb_before = dut.u_l1_0.cnt_wb;
        core0_write(E0, 32'hBBBB_0000); // set 0 way0 (M, dirty)
        core0_write(E1, 32'hCCCC_0000); // set 0 way1 (M, dirty)
        core0_write(E2, 32'hDDDD_0000); // evict LRU dirty victim (E0) -> write-back
        expect_state(0, E2, M, "T8 core0 E2 M");
        expect_state(0, E0, I, "T8 core0 E0 evicted");
        check(dut.u_l1_0.cnt_wb == wb_before + 1, "T8 exactly one write-back issued");
        core1_read(E0);                 // must see the written-back value, from L2
        expect_data(last_rd1, 32'hBBBB_0000, "T8 written-back data visible to the other core");
        expect_state(1, E0, E, "T8 core1 E0 E (no other holder)");

        start_test(9, "read-after-write hit path");
        test_no = 9; probe_which = 0; probe_addr = A6;
        core1_read(A6);                 // core1 already holds A6 in S -> hit
        check(last_hit1 === 1'b1, "T9 read was an L1 hit");
        expect_data(last_rd1, 32'h6666_6666, "T9 core1 S hit data");

        start_test(10, "ownership ping-pong (stress)");
        test_no = 10; probe_which = 0; probe_addr = AX;
        core0_write(AX, 32'hA0A0_0001);  // core0 M
        core1_write(AX, 32'hA1A1_0002);  // core1 takes M, core0 I
        core0_write(AX, 32'hA0A0_0003);  // core0 takes M, core1 I
        core1_write(AX, 32'hA1A1_0004);  // core1 takes M, core0 I
        expect_state(1, AX, M, "T10 core1 M");
        expect_state(0, AX, I, "T10 core0 I");
        core0_read(AX);                  // final value must be the last write
        expect_data(last_rd0, 32'hA1A1_0004, "T10 core0 sees last writer's value");

        start_test(11, "Modified line flushed on peer write (BusRdX + M)");
        test_no = 11; probe_which = 0; probe_addr = AY;
        core0_write(AY, 32'hBEEF_0001);  // core0 -> M
        core1_write(AY, 32'hBEEF_0002);  // core1 BusRdX hits core0's M: flush, M->I; core1 -> M
        expect_state(0, AY, I, "T11 core0 I");
        expect_state(1, AY, M, "T11 core1 M");

        start_test(12, "next-line prefetch is installed and used");
        test_no = 12; probe_which = 1; probe_addr = PA + 4;
        pf_read0(PA);                       // demand miss; arms + runs prefetch of PA+4 in background
        repeat(150) @(negedge clk);         // let the background prefetch complete
        pf_read0(PA + 4);                   // next line should already be present -> hit
        check(cp0_h === 1'b1, "T12 prefetched line hit");
        expect_data(cp0_rd, 32'hDEAD0801, "T12 prefetched line holds correct data");
        check(dutp.u_l1_0.cnt_pf_issued > 0, "T12 prefetch issued");
        check(dutp.u_l1_0.cnt_pf_useful > 0, "T12 prefetch counted useful");

        start_test(13, "clean eviction (no write-back) and S->S on re-read");
        test_no = 13; probe_which = 0; probe_addr = A2;
        // set 65 of core1 holds A2 in S (from T2). Two more lines evict it silently.
        wb_before = dut.u_l1_1.cnt_wb;
        core1_read(32'h0000_0304);
        core1_read(32'h0000_0504);          // evicts A2 (clean S) -> no write-back
        check(dut.u_l1_1.cnt_wb == wb_before, "T13 clean S victim dropped without write-back");
        expect_state(1, A2, I, "T13 core1 A2 evicted");
        expect_state(0, A2, S, "T13 core0 still S (silent eviction is legal)");
        core1_read(A2);                     // BusRd hits core0's S copy -> S stays S
        expect_state(0, A2, S, "T13 core0 S->S on peer BusRd");
        expect_state(1, A2, S, "T13 core1 refilled S (peer holds a copy)");

        start_test(14, "simultaneous BusUpgr race on a Shared line");
        test_no = 14; probe_which = 0; probe_addr = AZ;
        core0_read(AZ); core1_read(AZ);     // both S
        retry_before = dut.u_l1_0.cnt_upg_retry + dut.u_l1_1.cnt_upg_retry;
        fork
            core0_write(AZ, 32'hC0C0_0014);
            core1_write(AZ, 32'hC1C1_0014);
        join
        st0 = get_state(0, AZ); st1 = get_state(1, AZ);
        check((st0==M && st1==I) || (st0==I && st1==M), "T14 exactly one owner (M) and one I");
        check(dut.u_l1_0.cnt_upg_retry + dut.u_l1_1.cnt_upg_retry == retry_before + 1,
              "T14 loser detected its lost upgrade and retried as BusRdX");
        core0_read(AZ); core1_read(AZ);     // both must see the write serialized last
        expect_data(last_rd0, last_rd1, "T14 both cores agree on the final value");

        start_test(15, "simultaneous write miss (two BusRdX) on the same line");
        test_no = 15; probe_which = 0; probe_addr = AW;
        fork
            core0_write(AW, 32'hD0D0_0015);
            core1_write(AW, 32'hD1D1_0015);
        join
        st0 = get_state(0, AW); st1 = get_state(1, AW);
        check((st0==M && st1==I) || (st0==I && st1==M), "T15 exactly one owner (M) and one I");
        core0_read(AW); core1_read(AW);
        expect_data(last_rd0, last_rd1, "T15 both cores agree on the final value");

        start_test(16, "race sweep - peer BusRd vs. silent E->M write, offset 0..12 cycles");
        test_no = 16; probe_which = 0; probe_addr = XB;
        // core0 holds line X in E and writes it silently while core1 reads X.
        // The core1 read is issued d cycles before core0's write so that the
        // snoop lands in every cycle of core0's lookup window. The invariant
        // checker in mc_tb.dut watches every cycle; data must stay consistent.
        sw_errs = dut.swmr_violations;
        for (d = 0; d <= 12; d = d + 1) begin
            probe_addr = XB + 4*d;
            core0_read(XB + 4*d);                       // core0 E
            v_old = gold[(XB + 4*d) >> 2];
            v_new = 32'hF000_0000 + d;
            auto_chk = 0;
            fork
                begin repeat(d) @(negedge clk); core0_write(XB + 4*d, v_new); end
                core1_read(XB + 4*d);
            join
            auto_chk = 1;
            if (!(last_rd1 == v_old || last_rd1 == v_new)) begin
                fail_cnt = fail_cnt + 1;
                $display("   FAIL T16 d=%0d core1 read %h, neither old %h nor new %h", d, last_rd1, v_old, v_new);
            end
            core1_read(XB + 4*d);                       // afterwards everyone sees the write
            core0_read(XB + 4*d);
        end
        check(dut.swmr_violations == sw_errs, "T16 no coherence violation in any of the 13 offsets");

        start_test(17, "hits on a Modified line (read hit and write hit, M stays M)");
        test_no = 17; probe_which = 0; probe_addr = A3;
        core0_read(A3);                     // A3 is M from T3
        check(last_hit0 === 1'b1, "T17 read hit on M");
        core0_write(A3, 32'h3333_AAAA);     // M -> M
        check(cpu0_resp_hit === 1'b1, "T17 write hit on M (no bus)");
        expect_state(0, A3, M, "T17 core0 M");
        core0_read(A3);

        start_test(18, "prefetch of a line the peer holds Modified");
        test_no = 18; probe_which = 1; probe_addr = PB + 4;
        pf_write1(PB + 4, 32'hFEED_0018);   // core1 (prefetch DUT) owns PB+4 in M
        interv_before = dutp.u_bus.cnt_interv;
        pf_read0(PB);                       // core0 demand PB, prefetches PB+4 -> intervention
        repeat(150) @(negedge clk);
        expect_state_d(1, 1, PB+4, S, "T18 peer M->S after the prefetch BusRd");
        expect_state_d(1, 0, PB+4, S, "T18 prefetched copy installed S");
        check(dutp.u_bus.cnt_interv == interv_before + 1, "T18 prefetch was served by intervention");
        pf_read0(PB + 4);
        check(cp0_h === 1'b1, "T18 demand hit on the prefetched line");
        expect_data(cp0_rd, 32'hFEED_0018, "T18 prefetched data is the peer's dirty value");

        start_test(19, "prefetched line invalidated by peer write before use");
        test_no = 19; probe_which = 1; probe_addr = PC + 4;
        killed_before = dutp.u_l1_0.cnt_pf_killed;
        pf_read0(PC);                       // prefetches PC+4 into core0 (E)
        repeat(150) @(negedge clk);
        expect_state_d(1, 0, PC+4, E, "T19 prefetched line installed E");
        pf_write1(PC + 4, 32'hFEED_0019);   // core1 BusRdX -> core0's prefetched copy -> I
        expect_state_d(1, 0, PC+4, I, "T19 prefetched copy invalidated");
        check(dutp.u_l1_0.cnt_pf_killed == killed_before + 1, "T19 counted as a killed (useless) prefetch");
        pf_read0(PC + 4);
        check(cp0_h === 1'b0, "T19 demand access misses (prefetch lost)");
        expect_data(cp0_rd, 32'hFEED_0019, "T19 reads the peer's new value, not the stale prefetch");


        start_test(20, "unaligned address is treated as its word");
        test_no = 20; probe_which = 0; probe_addr = A1;
        core0_read(A1 + 2);                 // byte offset 2 -> word A1 (warning printed)
        expect_data(last_rd0, gold[A1 >> 2], "T20 unaligned read returns the containing word");

        start_test(21, "L2 set overflow -> dirty L2 lines written back to main memory");
        test_no = 21; probe_which = 0; probe_addr = 32'h0000_8000;
        // 8 lines, 2 KB apart: same L1 set (2-way) AND same L2 set (4-way). Core0
        // writes all of them, so dirty lines cascade L1 -> L2 -> main memory.
        // Core1 then reads them all back; every value must survive the trip.
        memw_before = dut.u_mem.mem_writes;
        l2wb_before = dut.u_l2.cnt_wb;
        for (d = 0; d < 8; d = d + 1) core0_write(32'h0000_8000 + d*32'h800, 32'h2100_0000 + d);
        check(dut.u_l2.cnt_wb > l2wb_before, "T21 L2 evicted dirty lines (L2 write-back)");
        check(dut.u_mem.mem_writes > memw_before, "T21 main memory was written");
        for (d = 0; d < 8; d = d + 1) core1_read(32'h0000_8000 + d*32'h800);   // auto data check
        $display("   (L2 write-backs: %0d, memory writes: %0d)",
                 dut.u_l2.cnt_wb - l2wb_before, dut.u_mem.mem_writes - memw_before);

        start_test(22, "no prefetch beyond the end of memory");
        test_no = 22; probe_which = 1; probe_addr = 32'h0000_FFFC;
        drop_before = dutp.u_l1_0.cnt_pf_dropped;
        pf_read0(32'h0000_FFFC);            // last word of 64 KB: next line would be 0x10000
        repeat(20) @(negedge clk);
        check(dutp.u_l1_0.cnt_pf_dropped == drop_before + 1, "T22 prefetch of 0x00010000 dropped");
        check(dutp.u_mem.mem_out_of_range == 0, "T22 no out-of-range memory request issued");

        start_test(23, "out-of-range demand address is flagged");
        test_no = 23; probe_which = 0; probe_addr = 32'h0001_0100;
        core0_read(32'h0001_0100);          // beyond 64 KB: wraps to 0x0100 (warning printed)
        check(dut.u_mem.mem_out_of_range == 1, "T23 memory flagged the out-of-range address");

        start_test(24, "write-back of a line the L2 already evicted (non-inclusive L2)");
        test_no = 24; probe_which = 0; probe_addr = 32'h0000_C000;
        // Core0 holds Y0,Y1 dirty in L1. Core1's traffic to the same L2 set evicts
        // Y0/Y1 from the L2 (they are only clean there). When core0 later evicts
        // Y0, its write-back MISSES in L2 and must first push out a dirty L2 victim.
        core0_write(32'h0000_C000, 32'h2400_0000);
        core0_write(32'h0000_C800, 32'h2400_0001);
        for (d = 0; d < 4; d = d + 1) core1_write(32'h0000_D000 + d*32'h800, 32'h2410_0000 + d);
        l2miss_before = dut.u_l2.cnt_miss;
        core0_write(32'h0000_F800, 32'h2400_0002);   // evicts dirty Y0 from core0's L1
        check(dut.u_l2.cnt_miss > l2miss_before, "T24 L1 write-back missed in L2 (line had been evicted)");
        core1_read(32'h0000_C000);                   // the written-back value must not be lost
        core1_read(32'h0000_C800);
        for (d = 0; d < 4; d = d + 1) core0_read(32'h0000_D000 + d*32'h800);

        repeat(20) @(negedge clk);

        // ---- global invariant result ----
        $display("\n============ COHERENCE INVARIANT (every cycle) ============");
        $display("  violations in dut  : %0d", dut.swmr_violations);
        $display("  violations in dutp : %0d", dutp.swmr_violations);
        check(dut.swmr_violations == 0 && dutp.swmr_violations == 0, "single-writer + data-value invariant held all run");

        // ---- report measured FSM-state coverage ----
        l1_hit_cnt=0; bus_hit_cnt=0;
        for (ci=0; ci<15; ci=ci+1) if (l1_seen[ci])  l1_hit_cnt  = l1_hit_cnt  + 1;
        for (ci=0; ci<12; ci=ci+1) if (bus_seen[ci]) bus_hit_cnt = bus_hit_cnt + 1;
        $display("\n============ FSM STATE COVERAGE ============");
        $display("  L1  states exercised : %0d / 15", l1_hit_cnt);
        $display("  Bus states exercised : %0d / 12", bus_hit_cnt);
        for (ci=0; ci<15; ci=ci+1) if (!l1_seen[ci])  $display("    L1  state %0d NOT reached", ci);
        for (ci=0; ci<12; ci=ci+1) if (!bus_seen[ci]) $display("    Bus state %0d NOT reached", ci);

        // ---- MESI transition coverage (all four L1 instances) ----
        for (tk=0; tk<16; tk=tk+1)
            tr_tot[tk] = dut.u_l1_0.tr_cov[tk] + dut.u_l1_1.tr_cov[tk]
                       + dutp.u_l1_0.tr_cov[tk] + dutp.u_l1_1.tr_cov[tk];
        $display("\n============ MESI TRANSITION COVERAGE ============");
        $display("  from\\to       I       S       E       M");
        $display("     I   %6d  %6d  %6d  %6d", tr_tot[0],  tr_tot[1],  tr_tot[2],  tr_tot[3]);
        $display("     S   %6d  %6d  %6d  %6d", tr_tot[4],  tr_tot[5],  tr_tot[6],  tr_tot[7]);
        $display("     E   %6d  %6d  %6d  %6d", tr_tot[8],  tr_tot[9],  tr_tot[10], tr_tot[11]);
        $display("     M   %6d  %6d  %6d  %6d", tr_tot[12], tr_tot[13], tr_tot[14], tr_tot[15]);
        // legal MESI arcs: I->S,E,M  S->I,S,M  E->I,S,M  M->I,S,M (fills recorded as I->x)
        legal_seen = (tr_tot[1]>0)+(tr_tot[2]>0)+(tr_tot[3]>0)
                   + (tr_tot[4]>0)+(tr_tot[5]>0)+(tr_tot[7]>0)
                   + (tr_tot[8]>0)+(tr_tot[9]>0)+(tr_tot[11]>0)
                   + (tr_tot[12]>0)+(tr_tot[13]>0)+(tr_tot[15]>0);
        // illegal arcs: anything -> E except a fill, and I->I
        illegal_seen = tr_tot[0] + tr_tot[6] + tr_tot[10] + tr_tot[14];
        $display("  legal arcs exercised : %0d / 12   illegal arcs taken : %0d", legal_seen, illegal_seen);
        check(legal_seen == 12, "every legal MESI transition exercised");
        check(illegal_seen == 0, "no illegal MESI transition taken");
        $display("============================================");

        $display("\n================ SUMMARY ================");
        $display("  PASS = %0d   FAIL = %0d", pass_cnt, fail_cnt);
        $display("=========================================");
        $finish;
    end
endmodule
