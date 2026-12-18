#!/usr/bin/env bash
# run_all.sh -- builds and runs every experiment with Icarus Verilog.
# Run from anywhere:   ./scripts/run_all.sh          (everything, ~5 min)
#                      ./scripts/run_all.sh quick    (directed tests only, ~1 min)
# Everything generated goes into out/ (the submitted results/ folder is never touched):
#   out/directed_test_log.txt   directed MESI tests (PASS/FAIL, coverage of states/transitions)
#   out/mc.vcd                  waveform of the directed tests -> gtkwave out/mc.vcd config/mc_demo.gtkw
#   out/stress_log.txt          random concurrent stress, prefetch off/on, 3 seeds
#   out/prefetch_comparison_log.txt, out/bench_results.csv   prefetch comparison
set -u
cd "$(dirname "$0")/.."
mkdir -p out
RTL="rtl/mc_top.v rtl/l1_cache.v rtl/l2_cache.v rtl/bus_coherence.v rtl/main_memory.v"
status=0

echo "=== [1] Directed MESI + conflict tests (tb/mc_tb.v) ==="
iverilog -g2012 -o out/mc.out $RTL tb/mc_tb.v || exit 1
(cd out && vvp mc.out > directed_test_log.txt)
grep -E "   FAIL|violations in|states exercised|legal arcs|PASS = " out/directed_test_log.txt
grep -q "FAIL = 0" out/directed_test_log.txt || status=1
echo "    waveform: out/mc.vcd"
[ "${1:-}" = "quick" ] && { rm -f out/*.out; exit $status; }

echo
echo "=== [2] Random concurrent stress (tb/mc_stress.v) ==="
: > out/stress_log.txt
for pf in 0 1; do
  for seed in 1 7 42; do
    iverilog -g2012 -P mc_stress.PF=$pf -P mc_stress.SEED=$seed -o out/st.out $RTL tb/mc_stress.v || exit 1
    (cd out && vvp st.out >> stress_log.txt)
    echo "  PF=$pf SEED=$seed : $(grep 'RESULT' out/stress_log.txt | tail -1 | awk '{print $2}')"
  done
done
grep -q "RESULT: FAIL\|WATCHDOG" out/stress_log.txt && status=1

echo
echo "=== [3] Prefetch comparison (tb/mc_bench.v) - takes a few minutes ==="
iverilog -g2012 -o out/bench.out $RTL tb/mc_bench.v || exit 1
(cd out && vvp bench.out > prefetch_comparison_log.txt)
sed -n '/= SUMMARY =/,$p' out/prefetch_comparison_log.txt
echo "    table for plots: out/bench_results.csv  ->  python3 scripts/plot_results.py"

rm -f out/*.out
echo
[ $status -eq 0 ] && echo "ALL CHECKS PASSED" || echo "SOME CHECKS FAILED - see the logs in out/"
exit $status
