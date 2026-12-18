//      // verilator_coverage annotation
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
        
~119927     reg clk, rst_n;
%000002     initial clk = 0;
 239854     always #5 clk = ~clk;
        
 003032     reg         v0, we0, v1, we1;
~001500     reg  [31:0] a0, d0, a1, d1;
 003032     wire        rv0, h0, rv1, h1;
~000937     wire [31:0] rd0, rd1;
        
            mc_top #(.PREFETCH_EN(PF), .VERBOSE(0)) dut (
                .clk(clk), .rst_n(rst_n),
                .cpu0_req_valid(v0), .cpu0_req_we(we0), .cpu0_req_addr(a0), .cpu0_req_wdata(d0),
                .cpu0_resp_valid(rv0), .cpu0_resp_rdata(rd0), .cpu0_resp_hit(h0),
                .cpu1_req_valid(v1), .cpu1_req_we(we1), .cpu1_req_addr(a1), .cpu1_req_wdata(d1),
                .cpu1_resp_valid(rv1), .cpu1_resp_rdata(rd1), .cpu1_resp_hit(h1)
            );
        
            // ---- address pool: 4 sets x 4 tags = 16 lines, all conflicting in L1 ----
            localparam [31:0] BASE = 32'h0000_1000;
 006096     function [31:0] pool_addr(input integer n);   // n = 0..15
 006096         pool_addr = BASE + (n / 4) * 32'h200 + (n % 4) * 4;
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
 002924     function legal_read(input integer n, input [31:0] v, input [31:0] g_issue,
                                input integer tr0, input integer tr1);
 002924         integer j;
 002924         begin
 002924             legal_read = (v == g_issue);
 2288230             for (j = 0; j < nw; j = j + 1)
~2288147                 if (wl_slot[j] == n && wl_data[j] == v && wl_t0[j] <= tr1 && wl_t1[j] >= tr0)
 000083                     legal_read = 1'b1;
                end
            endfunction
        
 006000     task automatic do_op(input integer core, input integer n, input integer is_w,
                                 input [31:0] wdata);
 006000         integer t0, myw;
 006000         reg [31:0] g_issue, got;
 006000         begin
 006000             @(negedge clk);
 006000             t0 = $time;
 006000             g_issue = gold[n];
 003076             if (is_w) begin
 003076                 myw = nw; nw = nw + 1;
 003076                 wl_slot[myw] = n; wl_data[myw] = wdata; wl_t0[myw] = t0; wl_t1[myw] = 32'h7FFF_FFFF;
                    end
 003000             if (core == 0) begin v0 = 1; we0 = is_w; a0 = pool_addr(n); d0 = wdata; end
 003000             else           begin v1 = 1; we1 = is_w; a1 = pool_addr(n); d1 = wdata; end
 006000             @(negedge clk);
 212483             while (core == 0 ? !rv0 : !rv1) @(negedge clk);
 006000             got = (core == 0) ? rd0 : rd1;
 003000             if (core == 0) v0 = 0; else v1 = 0;
 003076             if (is_w) begin
 003076                 wl_t1[myw] = $time; gold[n] = wdata; writes_done = writes_done + 1;
 002924             end else begin
 002924                 reads_checked = reads_checked + 1;
~002924                 if (!legal_read(n, got, g_issue, t0, $time)) begin
%000000                     bad_reads = bad_reads + 1;
%000000                     if (bad_reads <= 10)
%000000                         $display("[%0t] BAD READ core%0d addr=%h got=%h (golden at issue %h)",
%000000                                  $time, core, pool_addr(n), got, g_issue);
                        end
                    end
                end
            endtask
        
%000004     task automatic run_core(input integer core);
%000004         integer i, n, is_w, gap, sd;
%000004         begin
%000004             sd = (core == 0) ? seed0 : seed1;
~006000             for (i = 0; i < NOPS; i = i + 1) begin
 006000                 n    = {$random(sd)} % 16;
 006000                 is_w = ({$random(sd)} % 100) < 50;
 006000                 gap  = {$random(sd)} % 4;
                        // unique write value: core id, op number, slot
 006000                 do_op(core, n, is_w, {4'hA + core[3:0], i[15:0], 4'h0, n[7:0]});
 008998                 repeat (gap) @(negedge clk);
                    end
%000002             if (core == 0) seed0 = sd; else seed1 = sd;
                end
            endtask
        
 000064     task automatic final_read(input integer core, input integer n, output [31:0] got);
 000064         begin
 000064             @(negedge clk);
 000032             if (core == 0) begin v0 = 1; we0 = 0; a0 = pool_addr(n); end
 000032             else           begin v1 = 1; we1 = 0; a1 = pool_addr(n); end
 000064             @(negedge clk);
 001441             while (core == 0 ? !rv0 : !rv1) @(negedge clk);
 000064             got = (core == 0) ? rd0 : rd1;
 000032             if (core == 0) v0 = 0; else v1 = 0;
                end
            endtask
        
%000000     initial begin
%000000         #50_000_000;
%000000         $display("*** WATCHDOG: stress run did not finish (deadlock) ***  RESULT: FAIL");
%000000         $finish;
            end
        
            integer n, final_bad, k;
~000016     reg [31:0] r0, r1;
%000002     initial begin
%000002         v0=0; we0=0; a0=0; d0=0; v1=0; we1=0; a1=0; d1=0;
%000002         nw = 0; reads_checked = 0; bad_reads = 0; writes_done = 0; final_bad = 0;
%000002         seed0 = SEED * 2 + 1; seed1 = SEED * 2 + 1000;
~000032         for (n = 0; n < 16; n = n + 1) gold[n] = 32'hDEAD0000 + (pool_addr(n) >> 2);
%000008         rst_n = 0; repeat(4) @(negedge clk); rst_n = 1; @(negedge clk);
        
%000002         fork
%000002             run_core(0);
%000002             run_core(1);
                join
        
                // final consistency: both cores must read the last value of every line
~000032         for (n = 0; n < 16; n = n + 1) begin
 000032             final_read(0, n, r0);
 000032             final_read(1, n, r1);
~000032             if (r0 !== gold[n] || r1 !== gold[n]) begin
%000000                 final_bad = final_bad + 1;
%000000                 $display("FINAL MISMATCH addr=%h core0=%h core1=%h golden=%h", pool_addr(n), r0, r1, gold[n]);
                    end
                end
        
%000002         $display("\n============ RANDOM STRESS (PF=%0d, SEED=%0d) ============", PF, SEED);
%000002         $display("  operations           : %0d per core, %0d total (%0d writes, %0d reads)",
%000002                  NOPS, 2*NOPS, writes_done, reads_checked);
%000002         $display("  bad read values      : %0d", bad_reads);
%000002         $display("  final-state mismatch : %0d / 16 lines", final_bad);
%000002         $display("  invariant violations : %0d", dut.swmr_violations);
%000002         $display("  bus: BusRd=%0d BusRdX=%0d BusUpgr=%0d write-backs=%0d interventions=%0d",
%000002                  dut.u_bus.cnt_busrd, dut.u_bus.cnt_busrdx, dut.u_bus.cnt_busupg,
%000002                  dut.u_bus.cnt_wb, dut.u_bus.cnt_interv);
%000002         $display("  lost-upgrade retries : %0d", dut.u_l1_0.cnt_upg_retry + dut.u_l1_1.cnt_upg_retry);
%000001         if (PF)
%000001             $display("  prefetch: issued=%0d useful=%0d killed-by-snoop=%0d",
%000001                      dut.u_l1_0.cnt_pf_issued + dut.u_l1_1.cnt_pf_issued,
%000001                      dut.u_l1_0.cnt_pf_useful + dut.u_l1_1.cnt_pf_useful,
%000001                      dut.u_l1_0.cnt_pf_killed + dut.u_l1_1.cnt_pf_killed);
%000002         if (bad_reads == 0 && final_bad == 0 && dut.swmr_violations == 0)
%000002             $display("  RESULT: PASS");
                else
%000000             $display("  RESULT: FAIL");
%000002         $display("==========================================================");
%000002         $finish;
            end
        endmodule
        
