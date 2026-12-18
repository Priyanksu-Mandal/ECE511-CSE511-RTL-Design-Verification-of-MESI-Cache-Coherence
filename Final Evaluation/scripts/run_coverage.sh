#!/usr/bin/env bash
# run_coverage.sh -- code coverage (line, branch, toggle) of the RTL with Verilator.
# Run from anywhere:   ./scripts/run_coverage.sh
#
# Icarus Verilog has no code coverage, so this flow re-runs the same
# testbenches under Verilator with --coverage and merges the results:
#   tb/mc_tb.v (directed), tb/mc_stress.v (PF=0 and PF=1), tb/mc_bench.v (8 workloads)
#
# Needs Verilator >= 5.030 (tested with 5.054). The Ubuntu 24.04 package
# (5.020) builds and runs but miscounts coverage for --timing testbenches.
#
# Outputs (in out/coverage/):
#   coverage_report.txt   per-file line / branch / toggle table + list of misses
#   merged.dat            merged Verilator coverage database
#   annotated/            RTL sources annotated with hit counts (%000000 = never hit)
#   html/index.html       HTML report (only if lcov's genhtml is installed)
set -u
cd "$(dirname "$0")/.."

if ! command -v verilator >/dev/null; then
    echo "verilator not found (see README: code coverage)"; exit 1
fi
VER=$(verilator --version | awk '{print $2}')
echo "Using Verilator $VER"
case "$VER" in
    5.0[0-2]*) echo "WARNING: Verilator $VER miscounts coverage with --timing; use >= 5.030." ;;
esac

RTL="rtl/mc_top.v rtl/l1_cache.v rtl/l2_cache.v rtl/bus_coherence.v rtl/main_memory.v"
VFLAGS="--cc --exe --build --timing --coverage -j 0 -Wno-fatal -Wno-lint -Wno-style -Wno-TIMESCALEMOD"
OUT=out/coverage
rm -rf "$OUT" && mkdir -p "$OUT/build"

# build_run <name> <top> [extra verilator args...]
build_run() {
    local name=$1 top=$2; shift 2
    echo "--- $name"
    verilator $VFLAGS --top-module "$top" --Mdir "$OUT/build/$name" \
        -CFLAGS -DTOP_CLASS=V$top -o sim "$@" scripts/cov_main.cpp $RTL "tb/$top.v" \
        > "$OUT/build/$name.log" 2>&1 || { echo "build failed: see $OUT/build/$name.log"; exit 1; }
    (cd "$OUT" && COV_FILE="$name.dat" "build/$name/sim" > "$name.log")
    grep -E "PASS = |RESULT|Coherence invariant violations" "$OUT/$name.log" | sed 's/^/    /'
}

build_run directed  mc_tb
build_run stress_pf0 mc_stress -GPF=0
build_run stress_pf1 mc_stress -GPF=1
build_run bench     mc_bench

verilator_coverage --write "$OUT/merged.dat" "$OUT"/directed.dat "$OUT"/stress_pf0.dat \
                   "$OUT"/stress_pf1.dat "$OUT"/bench.dat
verilator_coverage --annotate "$OUT/annotated" "$OUT/merged.dat" > /dev/null
python3 scripts/cov_report.py "$OUT/merged.dat" --uncovered | tee "$OUT/coverage_report.txt"

if command -v genhtml >/dev/null; then
    verilator_coverage --write-info "$OUT/coverage.info" "$OUT/merged.dat"
    genhtml -q "$OUT/coverage.info" --branch-coverage -o "$OUT/html" >/dev/null 2>&1 \
        && echo "HTML report: $OUT/html/index.html"
else
    echo "(install lcov for an HTML report: sudo apt install lcov)"
fi
