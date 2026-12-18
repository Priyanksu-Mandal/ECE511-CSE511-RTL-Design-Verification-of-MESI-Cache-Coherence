#!/usr/bin/env python3
# this file is used to summarise a Verilator coverage.dat file as a code-coverage table, it can be used by the command python3 cov_report.py merged_coverage.dat  [--uncovered]
# as a firststep we will only consider the RTL files, and only line/branch/toggle coverage types, other coverage types will be ignored
# importing libraries
import sys
from collections import defaultdict
# these are the RTLsource files that we want to consider for coverage, other files will be ignored
RTL_FILES=(
    "l1_cache.v",
    "l2_cache.v",
    "bus_coherence.v",
    "main_memory.v",
    "mc_top.v"
    )
# these are the coverage types that we want to consider, other types will be ignored
COVERAGE_TYPES=(
    "line",
     "branch",
    "toggle"
    )
# this function loads the coverage data from a Verilator coverage.dat file, and returns a dictionary of coverage points, where the key is a tuple of (file, type, line, col, comment) and the value is the maximum hit count for that point
def load_coverage(filename):
    points=defaultdict(int)#(file, type, line, col, comment) -> max hit count
    with open(filename,"r", encoding="latin-1") as file:
        for entry in file:
            if not entry.startswith("C '"): # Ignore lines that are not coverage records
                continue
            key,count=entry.rsplit("' ", 1)
            key=key[3:]
            
            fields ={}
            for kv in key.split("\x01"):
                if "\x02" in kv:
                    k, v = kv.split("\x02", 1)
                    fields[k] = v
                    
            fname = fields.get("f", "").split("/")[-1]
            page = fields.get("page", "")
            ctype = page.split("/")[0].replace("v_", "")
            if(fname not in RTL_FILES):
                continue
            if (ctype not in COVERAGE_TYPES):
                continue
            identifier=(fname, ctype, fields.get("l", "0"), fields.get("n", "0"), fields.get("o", ""))
            points[identifier] = max(points[identifier], int(count))
    return points

def main():
    if len(sys.argv) < 2:
        print("Usage: python3 cov_report.py <coverage.dat file> [--uncovered]")
        sys.exit(1)
    coverage_db=load_coverage(sys.argv[1])
    display_uncovered="--uncovered" in sys.argv
    overall_stats=defaultdict(lambda: [0, 0])
    file_stats=defaultdict(lambda: [0, 0])
    for (fname, ctype, line, col, comment), hits in coverage_db.items():
        for key, table in (((fname, ctype), file_stats),(ctype, overall_stats)):
            table[key][1]= table[key][1]+1
            if (hits>0):
                table[key][0] =table[key][0]+1
    # this function returns a formatted string showing the percentage of coverage and the number of covered points over the total points, or a dash if there are no total points
    def pct(c, t):
        return f"{100.0 * c / t:6.1f}% ({c}/{t})" if t else "     -"
    print("\n================ CODE COVERAGE (RTL only, Verilator) ================")
    print(f"{'File':18s} | {'Line':>20s} | {'Branch':>20s} | {'Toggle':>20s}")
    print("-" * 87)
    for fname in RTL_FILES:
        cells = [pct(*file_stats[(fname, t)]) for t in COVERAGE_TYPES]
        print(f"{fname:18s} | {cells[0]:>20s} | {cells[1]:>20s} | {cells[2]:>20s}")
    print("-" * 87)
    cells = [pct(*overall_stats[t]) for t in COVERAGE_TYPES]
    print(f"{'TOTAL':18s} | {cells[0]:>20s} | {cells[1]:>20s} | {cells[2]:>20s}")
    print("=" * 87)
    if (display_uncovered):
        print("\nUncovered line/branch points:")
        for (fname, ctype, line, col, comment), hits in sorted(
                coverage_db.items(),key=lambda x:(x[0][0],int(x[0][2]))):
            if hits==0 and ctype in ("line", "branch"):
                print(f"  {fname}:{line}  [{ctype}] {comment}")

if __name__ == "__main__":
    main()
