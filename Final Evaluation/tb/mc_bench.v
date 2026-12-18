`timescale 1ns/1ps
// ============================================================================
// mc_bench.v  --  prefetch performance comparison (end-evaluation deliverable 4)
//
// Two identical systems, prefetch OFF (dut_np) and ON (dut_pf), run exactly
// the same access streams. Both systems are reset (cold L1 and L2) before
// every workload, and in each workload the two cores run CONCURRENTLY, so
// they compete for the shared bus like real cores.
//
// Workloads (32 accesses per core, 64 per run):
//   W0 seq-read   gap=130, ONE core at a time (core0 finishes, then core1):
//                           best case, no bus contention (matches the earlier result)
//   W1 seq-read   gap=130 : sequential reads, long compute gap (prefetch has time)
//   W2 seq-read   gap=40  : sequential reads, prefetch only partly hidden
//   W3 seq-read   gap=0   : back-to-back reads, prefetch cannot be hidden
//   W4 stride-2   gap=130 : every other line (+8 B) -> next line never used
//   W5 random     gap=130 : random words in a 2 KB region -> little locality
//   W6 seq-write  gap=130 : sequential writes (prefetched E line -> silent E->M)
//   W7 prod-cons  gap=130 : core0 writes a region, then core1 reads it
//                           (prefetch interacts with coherence: interventions)
//
// Metrics per run: demand hits/misses, hit rate, average demand latency
// (request -> response as seen by the CPU), total cycles, main-memory
// accesses (traffic), L2 requests, bus transactions, prefetches issued /
// useful / late / killed by snoops, accuracy and coverage. A "late" prefetch
// is counted as a hit (the line was prefetched) but the demand access had to
// wait for it, so the average latency, not the hit rate, shows the real gain. A CSV copy of the summary
// is written to bench_results.csv for plotting.
// ============================================================================
module mc_bench;
    reg clk, rst_n;
    initial clk = 0;
    always #5 clk = ~clk;

    // CPU ports of the 4 cores, index = dut*2 + core  (dut 0 = no-prefetch, 1 = prefetch)
    reg  [3:0]   V, WE;
    reg  [127:0] A, D;
    wire [3:0]   RV, HIT;
    wire [127:0] RD;

    mc_top #(.PREFETCH_EN(0), .VERBOSE(0)) dut_np (
        .clk(clk), .rst_n(rst_n),
        .cpu0_req_valid(V[0]), .cpu0_req_we(WE[0]), .cpu0_req_addr(A[31:0]),  .cpu0_req_wdata(D[31:0]),
        .cpu0_resp_valid(RV[0]), .cpu0_resp_rdata(RD[31:0]),  .cpu0_resp_hit(HIT[0]),
        .cpu1_req_valid(V[1]), .cpu1_req_we(WE[1]), .cpu1_req_addr(A[63:32]), .cpu1_req_wdata(D[63:32]),
        .cpu1_resp_valid(RV[1]), .cpu1_resp_rdata(RD[63:32]), .cpu1_resp_hit(HIT[1])
    );
    mc_top #(.PREFETCH_EN(1), .VERBOSE(0)) dut_pf (
        .clk(clk), .rst_n(rst_n),
        .cpu0_req_valid(V[2]), .cpu0_req_we(WE[2]), .cpu0_req_addr(A[95:64]),  .cpu0_req_wdata(D[95:64]),
        .cpu0_resp_valid(RV[2]), .cpu0_resp_rdata(RD[95:64]),  .cpu0_resp_hit(HIT[2]),
        .cpu1_req_valid(V[3]), .cpu1_req_we(WE[3]), .cpu1_req_addr(A[127:96]), .cpu1_req_wdata(D[127:96]),
        .cpu1_resp_valid(RV[3]), .cpu1_resp_rdata(RD[127:96]), .cpu1_resp_hit(HIT[3])
    );

    localparam integer NACC = 32;      // accesses per core per workload
    localparam integer NW   = 8;       // number of workloads (W0..W7)

    // workload parameters
    function integer wl_gap(input integer w);
        case (w) 2: wl_gap = 40; 3: wl_gap = 0; default: wl_gap = 130; endcase
    endfunction
    function [8*12:1] wl_name(input integer w);
        case (w)
            0: wl_name = "seq-1core   ";
            1: wl_name = "seq-read/130";
            2: wl_name = "seq-read/40 ";
            3: wl_name = "seq-read/0  ";
            4: wl_name = "stride2/130 ";
            5: wl_name = "random/130  ";
            6: wl_name = "seq-write   ";
            default: wl_name = "prod-cons   ";
        endcase
    endfunction
    // address of access i of core c in workload w (identical for both DUTs).
    // Every workload uses its own 4 KB region (cold in L2), core1 another 2 KB.
    function [31:0] wl_addr(input integer w, input integer c, input integer i);
        reg [31:0] base, h;
        begin
            base = 32'h0000_1000 * (w + 1) + ((w == 7) ? 0 : 32'h800 * c);  // W7 shares one region
            case (w)
                4:       wl_addr = base + i * 8;                               // stride 2 lines
                5: begin h = (i * 32'd1103515245 + c * 32'd12345 + 32'd777) >> 7;
                         wl_addr = base + (h % 512) * 4; end                   // random word in 2 KB
                default: wl_addr = base + i * 4;                               // sequential
            endcase
        end
    endfunction
    function wl_is_write(input integer w, input integer c);
        wl_is_write = (w == 6) || (w == 7 && c == 0);
    endfunction

    integer lat_sum [0:1];             // demand-latency sum per DUT
    integer t_end   [0:1];

    task automatic access(input integer idx, input integer we, input [31:0] a, input [31:0] d);
        integer t0;
        begin
            @(negedge clk); t0 = $time;
            V[idx] = 1'b1; WE[idx] = we[0];
            A[idx*32 +: 32] = a; D[idx*32 +: 32] = d;
            @(negedge clk);
            while (!RV[idx]) @(negedge clk);
            V[idx] = 1'b0;
            lat_sum[idx/2] = lat_sum[idx/2] + ($time - t0) / 10;
        end
    endtask

    task automatic stream(input integer dut, input integer c, input integer w);
        integer i;
        begin
            for (i = 0; i < NACC; i = i + 1) begin
                access(dut*2 + c, wl_is_write(w, c), wl_addr(w, c, i), 32'hC0DE_0000 + i);
                repeat (wl_gap(w)) @(negedge clk);       // CPU computes; prefetch can overlap
            end
        end
    endtask

    task automatic run_dut(input integer dut, input integer w);
        integer t0;
        begin
            t0 = $time;
            if (w == 0 || w == 7) begin       // one core after the other (W0, producer->consumer W7)
                stream(dut, 0, w);
                stream(dut, 1, w);
            end else
                fork
                    stream(dut, 0, w);
                    stream(dut, 1, w);
                join
            t_end[dut] = ($time - t0) / 10;
        end
    endtask

    // ---- collected results [workload][dut] ----
    integer r_hit [0:NW-1][0:1], r_miss[0:NW-1][0:1], r_cyc [0:NW-1][0:1];
    integer r_mem [0:NW-1][0:1], r_l2  [0:NW-1][0:1], r_bus [0:NW-1][0:1];
    integer r_lat [0:NW-1][0:1], r_int [0:NW-1][0:1];
    integer r_iss [0:NW-1], r_use [0:NW-1], r_kill[0:NW-1], r_late[0:NW-1];
    real    hr0, hr1, al0, al1, acc, cov, spd;
    integer w, fd;

    initial begin
        V = 0; WE = 0; A = 0; D = 0;
        $display("\n================= PREFETCH COMPARISON =================");
        $display("2 cores running concurrently, %0d accesses per core per workload.", NACC);
        $display("Caches are reset (cold) before every workload.");
        for (w = 0; w < NW; w = w + 1) begin
            rst_n = 0; repeat(4) @(negedge clk); rst_n = 1; @(negedge clk);
            lat_sum[0] = 0; lat_sum[1] = 0;
            fork
                run_dut(0, w);
                run_dut(1, w);
            join
            repeat (300) @(negedge clk);      // drain any trailing prefetch before reading counters
            r_hit[w][0] = dut_np.u_l1_0.cnt_hit  + dut_np.u_l1_1.cnt_hit;
            r_hit[w][1] = dut_pf.u_l1_0.cnt_hit  + dut_pf.u_l1_1.cnt_hit;
            r_miss[w][0]= dut_np.u_l1_0.cnt_miss + dut_np.u_l1_1.cnt_miss;
            r_miss[w][1]= dut_pf.u_l1_0.cnt_miss + dut_pf.u_l1_1.cnt_miss;
            r_mem[w][0] = dut_np.u_mem.mem_accesses;  r_mem[w][1] = dut_pf.u_mem.mem_accesses;
            r_l2[w][0]  = dut_np.u_l2.cnt_req;        r_l2[w][1]  = dut_pf.u_l2.cnt_req;
            r_bus[w][0] = dut_np.u_bus.cnt_busrd + dut_np.u_bus.cnt_busrdx + dut_np.u_bus.cnt_busupg + dut_np.u_bus.cnt_wb;
            r_bus[w][1] = dut_pf.u_bus.cnt_busrd + dut_pf.u_bus.cnt_busrdx + dut_pf.u_bus.cnt_busupg + dut_pf.u_bus.cnt_wb;
            r_int[w][0] = dut_np.u_bus.cnt_interv;    r_int[w][1] = dut_pf.u_bus.cnt_interv;
            r_cyc[w][0] = t_end[0];                   r_cyc[w][1] = t_end[1];
            r_lat[w][0] = lat_sum[0];                 r_lat[w][1] = lat_sum[1];
            r_iss[w]  = dut_pf.u_l1_0.cnt_pf_issued + dut_pf.u_l1_1.cnt_pf_issued;
            r_use[w]  = dut_pf.u_l1_0.cnt_pf_useful + dut_pf.u_l1_1.cnt_pf_useful;
            r_kill[w] = dut_pf.u_l1_0.cnt_pf_killed + dut_pf.u_l1_1.cnt_pf_killed;
            r_late[w] = dut_pf.u_l1_0.cnt_pf_late   + dut_pf.u_l1_1.cnt_pf_late;
            if (dut_np.swmr_violations != 0 || dut_pf.swmr_violations != 0)
                $display("  *** coherence invariant violated during workload %0d ***", w);

            hr0 = 100.0 * r_hit[w][0] / (r_hit[w][0] + r_miss[w][0]);
            hr1 = 100.0 * r_hit[w][1] / (r_hit[w][1] + r_miss[w][1]);
            al0 = 1.0 * r_lat[w][0] / (2*NACC);  al1 = 1.0 * r_lat[w][1] / (2*NACC);
            $display("\n-------------------------------------------------------");
            $display("W%0d  %0s  (compute gap %0d cycles)", w, wl_name(w), wl_gap(w));
            $display("-------------------------------------------------------");
            $display("Metric                      |  No-Prefetch |   Prefetch");
            $display("Demand accesses             | %10d   | %10d", r_hit[w][0]+r_miss[w][0], r_hit[w][1]+r_miss[w][1]);
            $display("Hits / Misses               | %4d / %-5d | %4d / %-5d", r_hit[w][0], r_miss[w][0], r_hit[w][1], r_miss[w][1]);
            $display("Hit rate (%%)                | %10.1f   | %10.1f", hr0, hr1);
            $display("Avg demand latency (cyc)    | %10.2f   | %10.2f", al0, al1);
            $display("Total cycles                | %10d   | %10d", r_cyc[w][0], r_cyc[w][1]);
            $display("Main-memory accesses        | %10d   | %10d", r_mem[w][0], r_mem[w][1]);
            $display("L2 requests                 | %10d   | %10d", r_l2[w][0], r_l2[w][1]);
            $display("Bus transactions            | %10d   | %10d", r_bus[w][0], r_bus[w][1]);
            $display("Cache-to-cache interventions| %10d   | %10d", r_int[w][0], r_int[w][1]);
            $display("Prefetches issued           | %10s   | %10d", "-", r_iss[w]);
            $display("  useful (later hit)        | %10s   | %10d", "-", r_use[w]);
            $display("  of which late (hit waited)| %10s   | %10d", "-", r_late[w]);
            $display("  killed by peer snoop      | %10s   | %10d", "-", r_kill[w]);
        end

        // ---- summary table + CSV ----
        fd = $fopen("bench_results.csv", "w");
        $fdisplay(fd, "workload,gap,hit_rate_np,hit_rate_pf,avg_lat_np,avg_lat_pf,cycles_np,cycles_pf,speedup,mem_np,mem_pf,l2req_np,l2req_pf,bus_np,bus_pf,interv_np,interv_pf,pf_issued,pf_useful,pf_late,pf_killed,accuracy_pct,coverage_pct");
        $display("\n======================================= SUMMARY =======================================");
        $display("Workload        | HitRate np/pf  | AvgLat np/pf     | Cycles np/pf   Speedup | MemAcc np/pf | Acc%%  Cov%%  Late");
        for (w = 0; w < NW; w = w + 1) begin
            hr0 = 100.0 * r_hit[w][0] / (r_hit[w][0] + r_miss[w][0]);
            hr1 = 100.0 * r_hit[w][1] / (r_hit[w][1] + r_miss[w][1]);
            al0 = 1.0 * r_lat[w][0] / (2*NACC);  al1 = 1.0 * r_lat[w][1] / (2*NACC);
            acc = (r_iss[w] > 0) ? 100.0 * r_use[w] / r_iss[w] : 0.0;
            cov = (r_miss[w][0] > 0) ? 100.0 * (r_miss[w][0] - r_miss[w][1]) / r_miss[w][0] : 0.0;
            spd = 1.0 * r_cyc[w][0] / r_cyc[w][1];
            $display("W%0d %0s | %5.1f / %5.1f  | %6.2f / %6.2f  | %6d / %-6d %5.2fx  | %4d / %-4d  | %5.1f %5.1f  %3d",
                     w, wl_name(w), hr0, hr1, al0, al1, r_cyc[w][0], r_cyc[w][1], spd,
                     r_mem[w][0], r_mem[w][1], acc, cov, r_late[w]);
            $fdisplay(fd, "W%0d %0s,%0d,%.1f,%.1f,%.2f,%.2f,%0d,%0d,%.3f,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%.1f,%.1f",
                      w, wl_name(w), wl_gap(w), hr0, hr1, al0, al1, r_cyc[w][0], r_cyc[w][1], spd,
                      r_mem[w][0], r_mem[w][1], r_l2[w][0], r_l2[w][1], r_bus[w][0], r_bus[w][1],
                      r_int[w][0], r_int[w][1], r_iss[w], r_use[w], r_late[w], r_kill[w], acc, cov);
        end
        $fclose(fd);
        $display("Acc = useful/issued prefetches. Cov = fraction of no-prefetch misses removed. Late = useful prefetches the demand access had to wait for.");
        $display("Coherence invariant violations: no-prefetch=%0d prefetch=%0d",
                 dut_np.swmr_violations, dut_pf.swmr_violations);
        $display("=======================================================================================");
        $finish;
    end
endmodule
