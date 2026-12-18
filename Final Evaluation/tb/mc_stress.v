`timescale 1ns/1ps
// ============================================================================
// mc_stress.v  --  constrained-random concurrent stress test (end-evaluation)
//
// Both cores issue random reads/writes AT THE SAME TIME to a small pool of
// addresses that all fall into 4 L1 sets (4 tags per set, 2 ways), so the
// run is full of sharing, upgrades, interventions, invalidations, ping-pong
// and dirty evictions, including requests that collide on the bus.
//
// Checks:
//   1. Every read value is legal: it equals the golden value at the time the
//      read was issued, or a value written to that address by a write whose
//      lifetime overlapped the read (the order of overlapping operations is
//      decided by the bus, so either is correct).
//   2. The mc_top coherence invariant (single writer, equal S data) holds on
//      every cycle.
//   3. After both cores finish, every address read from BOTH cores returns
//      the final golden value.
//   4. No deadlock (watchdog).
//
// Run with prefetch off and on, and with other seeds:
//   iverilog -g2012 -P mc_stress.PF=1 -P mc_stress.SEED=7 -o st.out ...
// ============================================================================
module mc_stress;
    parameter integer PF    = 0;      // prefetcher on/off
    parameter integer SEED  = 1;      // random seed
    parameter integer NOPS  = 1500;   // operations per core

    reg clk, rst_n;
    initial clk = 0;
    always #5 clk = ~clk;

    reg         v0, we0, v1, we1;
    reg  [31:0] a0, d0, a1, d1;
    wire        rv0, h0, rv1, h1;
    wire [31:0] rd0, rd1;

    mc_top #(.PREFETCH_EN(PF), .VERBOSE(0)) dut (
        .clk(clk), .rst_n(rst_n),
        .cpu0_req_valid(v0), .cpu0_req_we(we0), .cpu0_req_addr(a0), .cpu0_req_wdata(d0),
        .cpu0_resp_valid(rv0), .cpu0_resp_rdata(rd0), .cpu0_resp_hit(h0),
        .cpu1_req_valid(v1), .cpu1_req_we(we1), .cpu1_req_addr(a1), .cpu1_req_wdata(d1),
        .cpu1_resp_valid(rv1), .cpu1_resp_rdata(rd1), .cpu1_resp_hit(h1)
    );

    // ---- address pool: 4 sets x 4 tags = 16 lines, all conflicting in L1 ----
    localparam [31:0] BASE = 32'h0000_1000;
    function [31:0] pool_addr(input integer n);   // n = 0..15
        pool_addr = BASE + (n / 4) * 32'h200 + (n % 4) * 4;
    endfunction

    // ---- golden model + write log ----
    reg [31:0] gold [0:15];
    localparam integer MAXW = 2 * NOPS;
    reg [31:0] wl_data [0:MAXW-1];
    integer    wl_slot [0:MAXW-1];
    integer    wl_t0   [0:MAXW-1];
    integer    wl_t1   [0:MAXW-1];       // completion time, large while in flight
    integer    nw;

    integer reads_checked, bad_reads, writes_done;
    integer seed0, seed1;

    // is value v legal for a read of slot n issued at tr0 that returned at tr1?
    function legal_read(input integer n, input [31:0] v, input [31:0] g_issue,
                        input integer tr0, input integer tr1);
        integer j;
        begin
            legal_read = (v == g_issue);
            for (j = 0; j < nw; j = j + 1)
                if (wl_slot[j] == n && wl_data[j] == v && wl_t0[j] <= tr1 && wl_t1[j] >= tr0)
                    legal_read = 1'b1;
        end
    endfunction

    task automatic do_op(input integer core, input integer n, input integer is_w,
                         input [31:0] wdata);
        integer t0, myw;
        reg [31:0] g_issue, got;
        begin
            @(negedge clk);
            t0 = $time;
            g_issue = gold[n];
            if (is_w) begin
                myw = nw; nw = nw + 1;
                wl_slot[myw] = n; wl_data[myw] = wdata; wl_t0[myw] = t0; wl_t1[myw] = 32'h7FFF_FFFF;
            end
            if (core == 0) begin v0 = 1; we0 = is_w; a0 = pool_addr(n); d0 = wdata; end
            else           begin v1 = 1; we1 = is_w; a1 = pool_addr(n); d1 = wdata; end
            @(negedge clk);
            while (core == 0 ? !rv0 : !rv1) @(negedge clk);
            got = (core == 0) ? rd0 : rd1;
            if (core == 0) v0 = 0; else v1 = 0;
            if (is_w) begin
                wl_t1[myw] = $time; gold[n] = wdata; writes_done = writes_done + 1;
            end else begin
                reads_checked = reads_checked + 1;
                if (!legal_read(n, got, g_issue, t0, $time)) begin
                    bad_reads = bad_reads + 1;
                    if (bad_reads <= 10)
                        $display("[%0t] BAD READ core%0d addr=%h got=%h (golden at issue %h)",
                                 $time, core, pool_addr(n), got, g_issue);
                end
            end
        end
    endtask

    task automatic run_core(input integer core);
        integer i, n, is_w, gap, sd;
        begin
            sd = (core == 0) ? seed0 : seed1;
            for (i = 0; i < NOPS; i = i + 1) begin
                n    = {$random(sd)} % 16;
                is_w = ({$random(sd)} % 100) < 50;
                gap  = {$random(sd)} % 4;
                // unique write value: core id, op number, slot
                do_op(core, n, is_w, {4'hA + core[3:0], i[15:0], 4'h0, n[7:0]});
                repeat (gap) @(negedge clk);
            end
            if (core == 0) seed0 = sd; else seed1 = sd;
        end
    endtask

    task automatic final_read(input integer core, input integer n, output [31:0] got);
        begin
            @(negedge clk);
            if (core == 0) begin v0 = 1; we0 = 0; a0 = pool_addr(n); end
            else           begin v1 = 1; we1 = 0; a1 = pool_addr(n); end
            @(negedge clk);
            while (core == 0 ? !rv0 : !rv1) @(negedge clk);
            got = (core == 0) ? rd0 : rd1;
            if (core == 0) v0 = 0; else v1 = 0;
        end
    endtask

    initial begin
        #50_000_000;
        $display("*** WATCHDOG: stress run did not finish (deadlock) ***  RESULT: FAIL");
        $finish;
    end

    integer n, final_bad, k;
    reg [31:0] r0, r1;
    initial begin
        v0=0; we0=0; a0=0; d0=0; v1=0; we1=0; a1=0; d1=0;
        nw = 0; reads_checked = 0; bad_reads = 0; writes_done = 0; final_bad = 0;
        seed0 = SEED * 2 + 1; seed1 = SEED * 2 + 1000;
        for (n = 0; n < 16; n = n + 1) gold[n] = 32'hDEAD0000 + (pool_addr(n) >> 2);
        rst_n = 0; repeat(4) @(negedge clk); rst_n = 1; @(negedge clk);

        fork
            run_core(0);
            run_core(1);
        join

        // final consistency: both cores must read the last value of every line
        for (n = 0; n < 16; n = n + 1) begin
            final_read(0, n, r0);
            final_read(1, n, r1);
            if (r0 !== gold[n] || r1 !== gold[n]) begin
                final_bad = final_bad + 1;
                $display("FINAL MISMATCH addr=%h core0=%h core1=%h golden=%h", pool_addr(n), r0, r1, gold[n]);
            end
        end

        $display("\n============ RANDOM STRESS (PF=%0d, SEED=%0d) ============", PF, SEED);
        $display("  operations           : %0d per core, %0d total (%0d writes, %0d reads)",
                 NOPS, 2*NOPS, writes_done, reads_checked);
        $display("  bad read values      : %0d", bad_reads);
        $display("  final-state mismatch : %0d / 16 lines", final_bad);
        $display("  invariant violations : %0d", dut.swmr_violations);
        $display("  bus: BusRd=%0d BusRdX=%0d BusUpgr=%0d write-backs=%0d interventions=%0d",
                 dut.u_bus.cnt_busrd, dut.u_bus.cnt_busrdx, dut.u_bus.cnt_busupg,
                 dut.u_bus.cnt_wb, dut.u_bus.cnt_interv);
        $display("  lost-upgrade retries : %0d", dut.u_l1_0.cnt_upg_retry + dut.u_l1_1.cnt_upg_retry);
        if (PF)
            $display("  prefetch: issued=%0d useful=%0d killed-by-snoop=%0d",
                     dut.u_l1_0.cnt_pf_issued + dut.u_l1_1.cnt_pf_issued,
                     dut.u_l1_0.cnt_pf_useful + dut.u_l1_1.cnt_pf_useful,
                     dut.u_l1_0.cnt_pf_killed + dut.u_l1_1.cnt_pf_killed);
        if (bad_reads == 0 && final_bad == 0 && dut.swmr_violations == 0)
            $display("  RESULT: PASS");
        else
            $display("  RESULT: FAIL");
        $display("==========================================================");
        $finish;
    end
endmodule
