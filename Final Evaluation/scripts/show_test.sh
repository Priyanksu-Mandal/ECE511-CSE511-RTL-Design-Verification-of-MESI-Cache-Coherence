#!/usr/bin/env bash
# show_test.sh -- open GTKWave zoomed on one directed test.
#   ./scripts/show_test.sh 6      -> test T6 only
#   ./scripts/show_test.sh all    -> whole simulation
# Needs out/mc.vcd and out/directed_test_log.txt: run ./scripts/run_all.sh quick first.
set -u
cd "$(dirname "$0")/.."
N=${1:-}
LOG=out/directed_test_log.txt
if [ -z "$N" ] || [ ! -f out/mc.vcd ] || [ ! -f "$LOG" ]; then
    echo "usage: ./scripts/show_test.sh <1-24|all>   (run ./scripts/run_all.sh quick first)"; exit 1
fi
end_all=$(( $(grep -oP '\$finish called at \K[0-9]+' "$LOG") / 1000 ))   # ps -> ns
if [ "$N" = "all" ]; then
    start=0; end=$end_all
else
    start=$(grep -oP "==== T${N}: .*\(starts at \K[0-9]+" "$LOG")
    [ -z "$start" ] && { echo "no test T$N in $LOG"; exit 1; }
    end=$(grep -oP "==== T$((N+1)): .*\(starts at \K[0-9]+" "$LOG")
    [ -z "$end" ] && end=$end_all
    echo "T$N runs from $start ns to $end ns"
fi
TCL=out/show_test.tcl
# VCD time unit is 1 ps, so ns * 1000
echo "gtkwave::setZoomRangeTimes ${start}000 ${end}000" > "$TCL"
gtkwave out/mc.vcd config/mc_demo.gtkw -S "$TCL" >/dev/null 2>&1 &
