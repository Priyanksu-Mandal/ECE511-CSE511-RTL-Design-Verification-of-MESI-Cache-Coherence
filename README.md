# Group 37 — Project 4: RTL design and verification of MESI cache coherence with next-line prefetching

Team: Aryan Rishi, Divyank, Priyanksu @ B.Tech IIITD.

The project is a dual-core cache subsystem in Verilog with these parts:
- two private L1 caches;
- a snooping MESI coherence manager;
- a shared L2 cache;
- main memory;
- a next-line prefetcher;
- a with/without-prefetch performance comparison.

The processor cores are modelled by the testbenches, as the project brief allows.

**Tools:** Icarus Verilog 12 and GTKWave (simulation and waveforms), Python 3 with
matplotlib (plots), and Verilator 5.054 (code coverage, optional).

## Folder layout

```
GroupNo_37_ProjectNo_4/
├── README.md              this file: setup, build, run, results
├── report/                project report (PDF)
├── ppt/                   presentation
├── rtl/                   the design (synthesizable style Verilog)
│   ├── l1_cache.v         private L1 + MESI controller + snoop logic + next-line prefetcher
│   ├── l2_cache.v         shared L2 cache
│   ├── main_memory.v      main memory model
│   ├── bus_coherence.v    shared bus arbiter + MESI coherence manager
│   └── mc_top.v           top level: connects 2 L1s, bus, L2, memory (+ coherence checker for simulation)
├── tb/                    testbenches (they play the role of the two CPUs)
│   ├── mc_tb.v            directed self-checking tests T1-T24 (deliverable 2), writes the waveform
│   ├── mc_stress.v        random concurrent stress test (deliverable 2)
│   └── mc_bench.v         prefetch on/off comparison, 8 workloads (deliverable 4)
├── scripts/
│   ├── run_all.sh         compiles and runs all three testbenches with Icarus
│   ├── show_test.sh       opens GTKWave zoomed on one test (demo)
│   ├── plot_results.py    makes the report figures from the comparison table
│   ├── run_coverage.sh    code coverage with Verilator (line/branch/toggle)
│   ├── cov_main.cpp       small C++ driver Verilator needs to save coverage
│   └── cov_report.py      turns Verilator's coverage database into the coverage table
├── config/
│   └── mc_demo.gtkw       GTKWave layout: all demo signals grouped and labelled
└── results/               the results used in the report (copied from out/)
    ├── directed_test_log.txt   representative output: every test, PASS/FAIL, coverage
    ├── bench_results.csv       prefetch comparison table (source of the plots)
    ├── coverage_report.txt     code-coverage table
    └── plots/                  latency.png, speedup.png, traffic.png
```

Running the scripts creates an `out/` folder for everything they generate: logs,
the waveform `mc.vcd`, the CSV, plots, and coverage files. It is not part of the
submission and can be deleted at any time.

### Which file serves which deliverable

| Deliverable (from the project brief) | Files |
|---|---|
| 1. MESI protocol in Verilog | `rtl/l1_cache.v` (per-line MESI state, local and snoop transitions), `rtl/bus_coherence.v` (snoop broadcast, intervention, E-vs-S decision), `rtl/l2_cache.v`, `rtl/main_memory.v`, `rtl/mc_top.v` |
| 2. All test cases and conflict scenarios | `tb/mc_tb.v` (24 directed tests, 141 checks, run waveform), `tb/mc_stress.v` (random concurrent stress), `config/mc_demo.gtkw` (waveform demo), `results/directed_test_log.txt` |
| 3. Next-line prefetcher | `rtl/l1_cache.v`, states `PF_LOOK`..`PF_FILL`, switched on by parameter `PREFETCH_EN` |
| 4. With/without-prefetch comparison | `tb/mc_bench.v`, `scripts/plot_results.py`, `results/bench_results.csv`, `results/plots/` |
| Code coverage (asked by the TA) | `scripts/run_coverage.sh`, `scripts/cov_main.cpp`, `scripts/cov_report.py`, `results/coverage_report.txt` |

## Setup (Ubuntu / WSL)

```bash
sudo apt update
sudo apt install -y iverilog gtkwave python3-matplotlib
```

That is all that is needed for the simulations, the waveform demo and the plots.

Code coverage also needs Verilator 5.030 or newer. Ubuntu's package (5.020)
compiles the design but miscounts coverage for these testbenches, which we
checked against runtime traces. So build 5.054 from source; it takes about 15 minutes:

```bash
sudo apt install -y git help2man perl make autoconf g++ flex bison ccache libfl-dev zlib1g-dev lcov
git clone --depth 1 --branch v5.054 https://github.com/verilator/verilator ~/verilator-src
cd ~/verilator-src && autoconf && ./configure && make -j$(nproc) && sudo make install
verilator --version        # should print Verilator 5.054
```

No external traces or datasets are used. All workloads are generated inside the testbenches.

## How to run

From the project folder:

```bash
chmod +x scripts/*.sh                 # once; also run  sed -i 's/\r$//' scripts/*.sh  if copied from Windows
./scripts/run_all.sh                  # all simulations, about 5 minutes
./scripts/run_all.sh quick            # only the directed tests, about 1 minute
python3 scripts/plot_results.py       # figures -> out/plots/
./scripts/show_test.sh 6              # waveform of one test (1-24), or 'all'
./scripts/run_coverage.sh             # optional: code coverage -> out/coverage/
```

Expected end of `run_all.sh`:

```
  PASS = 141   FAIL = 0
  PF=0 SEED=1 : PASS   ... (6 stress runs, all PASS)
  ...prefetch comparison summary table...
ALL CHECKS PASSED
```

Manual commands, if you prefer not to use the script:

```bash
mkdir -p out
iverilog -g2012 -o out/mc.out rtl/*.v tb/mc_tb.v && (cd out && vvp mc.out)
iverilog -g2012 -P mc_stress.PF=1 -P mc_stress.SEED=7 -o out/st.out rtl/*.v tb/mc_stress.v && (cd out && vvp st.out)
iverilog -g2012 -o out/bench.out rtl/*.v tb/mc_bench.v && (cd out && vvp bench.out)
```

## Design parameters, clock and latencies

| Parameter | Value | Where it is set |
|---|---|---|
| Clock | period 10 ns (100 MHz); one cycle = 10 ns | `always #5 clk = ~clk;` with `` `timescale 1ns/1ps `` in each testbench |
| L1 (each core) | 1 KB, 2-way, 128 sets, 4-byte line, 1-bit LRU, write-back + write-allocate | `rtl/l1_cache.v` parameters |
| L2 (shared) | 8 KB, 4-way, 512 sets, 4-byte line, LRU (age counters), write-back | `rtl/l2_cache.v` parameters |
| Main memory | 64 KB (16384 words) | `rtl/main_memory.v` parameter `MEM_WORDS` |
| L1 access latency | **1 cycle** | `HIT_LATENCY = 1` in `rtl/l1_cache.v` |
| L2 access latency | **10 cycles** | `LATENCY = 10` in `rtl/l2_cache.v` |
| Main-memory latency | **100 cycles** | `LATENCY = 100` in `rtl/main_memory.v` |
| Address / data width | 32 bits / 32 bits | `ADDR_WIDTH` |

The configured latencies satisfy the required ordering L1 (1) < L2 (10) < memory (100).

The latency the CPU sees is a little longer than the array latency, because each
request also goes through the controller FSMs. The L1 accepts the request, looks
it up and responds. On a miss the bus also arbitrates, snoops the other core and
waits one settle cycle before going to L2. Measured request-to-response times,
printed as `latency=` on every access in `directed_test_log.txt`:

| Access | Measured latency | Example in the log |
|---|---|---|
| L1 hit | 3 cycles | T3 write hit on E, T9 read hit on S |
| L1 miss, served by L2 (or by the other cache) | 25 cycles | T2 core 1 read |
| L1 miss and L2 miss, served by main memory | 119 cycles | T1 core 0 read |

## Deliverables 1 and 2 — MESI protocol and its verification

### How correctness is checked

1. **MESI state:** every test reads back the MESI state of the line in both L1s
   (by hierarchical reference) and compares it with the expected state.
2. **Data:** every read is compared with a golden memory model in the testbench,
   updated by every completed write. Wrong data is caught even when the states look right.
3. **Invariant on every clock cycle:** a checker in `rtl/mc_top.v` (simulation
   only) checks two rules over the whole run:
   - a line held in M or E exists in only one L1;
   - two Shared copies hold the same data.
4. **Coverage:**
   - all 15 L1 FSM states and all 12 bus FSM states are reached;
   - all 12 legal MESI transitions are taken (I→S/E/M, S→I/S/M, E→I/S/M, M→I/S/M);
   - no illegal transition is taken.

### Directed tests (`tb/mc_tb.v`)

| Test | Scenario | What is verified |
|---|---|---|
| T1 | Read miss, no other holder | I → E |
| T2 | Second core reads the same line | E → S in the owner, the reader fills S |
| T3 | Write to an Exclusive line | E → M silently, no bus transaction |
| T4 | Write to a Shared line | BusUpgr: writer S → M, other core S → I |
| T5 | Write miss | BusRdX: I → M |
| T6 | Other core reads a Modified line | Intervention: owner supplies the data, M → S, data also written to L2 |
| T7 | Other core writes a line held E | BusRdX: E → I, writer → M |
| T8 | Dirty line evicted | Exactly one write-back; the other core then reads the written-back value |
| T9 | Re-read of a Shared line | L1 hit, no bus traffic |
| T10 | Ownership ping-pong (alternating writes) | States stay coherent; final value is the last write |
| T11 | Other core writes a line held M | BusRdX with flush, M → I |
| T12 | Next-line prefetch | Prefetched line installed with correct data; the next access hits |
| T13 | Clean eviction, then re-read | No write-back for a clean line; BusRd on a Shared line keeps it S |
| T14 | Both cores write the same Shared line in the same cycle | One ends M, the other I; the loser detects its lost upgrade and retries as BusRdX; both agree on the final value |
| T15 | Both cores write-miss the same line in the same cycle | One M, one I; both agree on the final value |
| T16 | Race sweep: read from one core against a silent E→M write on the other, at 13 different cycle offsets | No coherence violation at any offset; the read returns the old or the new value |
| T17 | Read and write hits on a Modified line | M stays M |
| T18 | Prefetch of a line the other core holds Modified | Prefetch is served by intervention; other core M → S; prefetched data is the dirty value |
| T19 | Other core writes a prefetched line before it is used | Prefetched copy invalidated and counted as "killed"; demand read gets the new value |
| T20 | Unaligned address | Treated as the word that contains it |
| T21 | 8 dirty lines in the same L1 set and L2 set | Dirty data goes L1 → L2 → main memory; all 8 values read back correctly |
| T22 | Read of the last word of memory | Prefetch beyond the 64 KB memory is dropped |
| T23 | Address beyond 64 KB | Memory flags it |
| T24 | Write-back of a line the L2 already evicted | Non-inclusive L2: the write-back misses in L2, a dirty L2 victim goes to memory first, no data is lost |

**Result** (`results/directed_test_log.txt`):
- 141 checks PASS, 0 FAIL.
- 0 invariant violations.
- 15/15 L1 and 12/12 bus states reached.
- 12/12 legal MESI transitions taken, 0 illegal.

### Random stress test (`tb/mc_stress.v`)

**Setup**
- Both cores run 1,500 random reads and writes each, at the same time.
- All addresses come from 16 lines that collide in 4 L1 sets. This forces sharing,
  upgrades, interventions, invalidations, evictions and simultaneous requests.
- `run_all.sh` runs it with prefetch off and on, for seeds 1, 7 and 42.

**Checks**
- Every read must return the value at the time it was issued, or the value of a
  write that overlapped it in time.
- At the end, both cores must read the final value of every line.

**Result:** all 6 runs PASS, with 0 bad reads, 0 final mismatches and 0 invariant violations.

### Showing every test in GTKWave (demo)

```bash
./scripts/run_all.sh quick          # creates out/mc.vcd and out/directed_test_log.txt
./scripts/show_test.sh 6            # opens GTKWave zoomed on test T6 (any of 1-24)
./scripts/show_test.sh all          # whole simulation
```

`show_test.sh` reads each test's start time from the log and opens GTKWave with
`config/mc_demo.gtkw`, zoomed on that test. The layout groups the signals:

| Group | Signals |
|---|---|
| Test being run | `test_no`, `probe_addr` (the line the test is about), `pass_cnt`, `fail_cnt` |
| Core 0 / Core 1 requests | valid, write enable, address, write data, response valid, hit, read data |
| MESI state of the watched line | `mesi_core0`, `mesi_core1` as letters I/S/E/M |
| Controller FSM states | L1_0, L1_1 and bus state as text (`FETCHWAIT`, `SNOOP`, `FLUSH2L2`, `RELEASE`, ...) |
| Bus and snooping | `m0/m1_req_valid`, `snoop_bus_cmd` (1 = BusRd, 2 = BusRdX, 3 = BusUpgr), `s0/s1_hit`, `s0/s1_prov_valid` (intervention), `m0/m1_resp_shared` (fill S instead of E) |
| L2 and main memory | request, write-enable and response pulses |
| Prefetch DUT (bottom) | used by T12, T18, T19 and T22; L1 state 11-14 = prefetch states |

In every test window, `pass_cnt` steps up at each check and `fail_cnt` stays 0.
The checklist below was taken from the waveform itself. In T12, T18, T19 and T22
the letters refer to the prefetch DUT (`probe_which = 1`). Everywhere else they
refer to the main DUT.

| Test | Window (ns) | Watched line | What the waveform shows |
|---|---|---|---|
| T1 | 50 – 1260 | 0x100 | core 0 I → E; one BusRd; one `mem_req_valid` pulse (served by memory); `cpu0_resp_hit = 0`, data `DEAD0040` |
| T2 | 1260 – 2740 | 0x104 | core 0 I → E → S, core 1 → S; two BusRd; `s0_hit` and `m1_resp_shared` on the second; only the first one reaches memory |
| T3 | 2740 – 4000 | 0x108 | core 0 I → E → M; one BusRd only, no bus activity for the write; write has `cpu0_resp_hit = 1` |
| T4 | 4000 – 5590 | 0x10C | core 0 E → S → M, core 1 S → I; BusRd, BusRd, then BusUpgr (`cmd = 3`) with `s1_hit` |
| T5 | 5590 – 6800 | 0x110 | core 0 I → M; one BusRdX (`cmd = 2`) |
| T6 | 6800 – 8280 | 0x114 | core 0 M → S, core 1 → S; BusRdX then BusRd; `s0_prov_valid` pulse (intervention); bus `FLUSH2L2` / `FLUSHWAIT`; core 1 reads `66666666`; no memory access for the read |
| T7 | 8280 – 9760 | 0x118 | core 0 I → E → I, core 1 → M; BusRd then BusRdX with `s0_hit`; core 1 writes `77777777` |
| T8 | 9760 – 13850 | 0x000 | core 0 M → I (evicted), then core 1 → E; L1_0 states `WBREQ` / `WBWAIT`; `l2_req_we` pulse (write-back); core 1 reads `BBBB0000` |
| T9 | 13850 – 13900 | 0x114 | both stay S; no bus activity; `cpu1_resp_hit = 1`, data `66666666` |
| T10 | 13900 – 15740 | 0x11C | the M state moves core 0 → core 1 → core 0 → core 1 (the other core goes I each time); 4 BusRdX, the last 3 with a `prov_valid` pulse (the first is a plain miss); the final BusRd also gets a `prov_valid` (M → S) and reads `A1A10004` |
| T11 | 15740 – 17070 | 0x120 | core 0 M → I, core 1 → M; BusRdX with `s0_prov_valid` (flush) |
| T12 | 17070 – 19830 | 0x2004 (prefetch DUT) | prefetch DUT L1 state 11 → 12 → 13 → 14 after the first read; two BusRd on that bus (0x2000 demand, 0x2004 prefetch); line I → E before it is requested; second read has `cp0_h = 1` |
| T13 | 19830 – 22520 | 0x104 | core 1 S → I (silent eviction: no `l2_req_we`), core 0 stays S; core 1 back to S; all BusRd |
| T14 | 22520 – 24880 | 0x124 | both S; `cpu0_req_valid` and `cpu1_req_valid` rise in the same cycle; BusUpgr, BusUpgr, then BusRdX (the loser's retry); one core ends M and the other I; the final reads leave both S |
| T15 | 24880 – 26470 | 0x128 | both requests in the same cycle; two BusRdX, the second with a `prov_valid` pulse; one M, one I |
| T16 | 26470 – 49440 | 0x140 + 4·d | 13 rounds: core 0 E, core 1 BusRd racing core 0's silent write; letters stay legal in every round (never M + S together); `fail_cnt` stays 0 |
| T17 | 49440 – 49590 | 0x108 | core 0 stays M; read and write hits; no bus activity |
| T18 | 49590 – 54690 | 0x2104 (prefetch DUT) | core 1 M → S, core 0 I → S; prefetch DUT `s1_prov_valid` pulse during the prefetch BusRd; core 0 later reads `FEED0018` with a hit |
| T19 | 54690 – 59300 | 0x2204 (prefetch DUT) | core 0 I → E (prefetched) → I (core 1's BusRdX) → S; core 1 M → S; core 0 reads `FEED0019` with `cp0_h = 0` |
| T20 | 59300 – 59350 | 0x100 | read of 0x102 returns the word at 0x100 as an L1 hit; no bus activity |
| T21 | 59350 – 85380 | 0x8000 | 8 BusRdX, then 8 BusRd; `mem_req_we` pulses (L2 writing dirty lines to memory); core 1 reads back `21000000` … `21000007` |
| T22 | 85380 – 86790 | 0xFFFC (prefetch DUT) | one BusRd on the prefetch DUT; its L1 enters `PF_LOOK` (11) and returns to IDLE without `PF_FETCHREQ` (12): prefetch dropped |
| T23 | 86790 – 88000 | 0x10100 | read beyond 64 KB; `mem_req_valid` pulse; the log prints `MEMORY WARNING` |
| T24 | 88000 – end | 0xC000 | core 0 M → I (evicted); `mem_req_we` pulses (dirty L2 victim to memory); core 1 reads `24000000` |

The times above come from this design; `show_test.sh` always reads them from the
current log, so it stays correct if the testbench changes.

## Deliverable 3 — Next-line prefetcher

After the L1 has answered a demand access to line A, it issues a BusRd for line A+1
(address + 4 bytes). The prefetched line is installed in E, or in S if the other
core holds it, and is marked as prefetched.
- **Never prefetched:** a line already cached, a line whose victim is dirty, and
  addresses past the end of memory.
- **Useful:** a later demand hit on a marked line.
- **Late:** the demand arrived while the prefetch of that line was still in flight.
- **Killed:** the other core's write invalidated the line before it was used.

The prefetcher is enabled per instance with `PREFETCH_EN` (0 or 1) in `rtl/mc_top.v`.

## Deliverable 4 — Comparison with and without prefetching

`tb/mc_bench.v` runs identical address streams on a prefetch-off and a prefetch-on
system, with cold caches for each workload. Both cores run at the same time, except
in W0 and W7, and each core makes 32 accesses. Latency is measured from request to
response, as the CPU sees it.

| Workload | Hit rate (off/on) | Avg latency, cycles (off/on) | Total cycles (off/on) | Speedup | Memory accesses (off/on) | Prefetch accuracy | Late |
|---|---|---|---|---|---|---|---|
| W0 sequential, one core at a time, gap 130 | 0 / 96.9% | 120.0 / 7.6 | 16064 / 8872 | 1.81× | 64 / 66 | 96.9% | 0 |
| W1 sequential, both cores, gap 130 | 0 / 96.9% | 121.8 / 101.6 | 8147 / 7499 | 1.09× | 64 / 66 | 96.9% | 62 |
| W2 sequential, both cores, gap 40 | 0 / 96.9% | 188.6 / 188.8 | 7406 / 7409 | 1.00× | 64 / 66 | 96.9% | 62 |
| W3 sequential, both cores, gap 0 | 0 / 96.9% | 227.4 / 227.5 | 7366 / 7369 | 1.00× | 64 / 66 | 96.9% | 62 |
| W4 stride of 2 lines | 0 / 0% | 121.8 / 324.3 | 8147 / 14626 | 0.56× | 64 / 128 | 0% | 0 |
| W5 random words in 2 KB | 0 / 0% | 121.8 / 324.3 | 8147 / 14626 | 0.56× | 64 / 128 | 0% | 0 |
| W6 sequential writes | 0 / 96.9% | 121.8 / 101.6 | 8147 / 7499 | 1.09× | 64 / 66 | 96.9% | 62 |
| W7 producer (core 0) then consumer (core 1) | 0 / 96.9% | 73.0 / 6.2 | 13056 / 8778 | 1.49× | 32 / 33 | 96.9% | 0 |

"Gap" is the number of idle (compute) cycles between two accesses of a core.
"Late" counts useful prefetches whose demand access still had to wait for them.

What the results show:

- **Best case (W0).** On a sequential stream with time to hide the fetch, prefetching
  removes 62 of 64 misses and cuts latency from 120 to 7.6 cycles. It costs only
  2 extra memory accesses: the last prefetch of each stream is never used.
- **Hit rate alone overstates the gain (W1–W3).** The hit rate is 96.9% here too,
  but almost every prefetch is late. Both cores share one bus, one L2 and one memory
  port, and every access still needs about 115 cycles of memory time. Demand requests
  catch up with their own prefetch and wait for it, so latency barely improves; with
  a compute gap of 40 or 0 the speedup is 1.00×. This is a bandwidth limit, not an
  accuracy problem: memory traffic is unchanged.
- **Failure cases (W4, W5).** With a stride of 2 lines, or scattered addresses, the
  next line is never used.
  - **Accuracy:** 0%.
  - **Traffic:** memory traffic doubles.
  - **Speed:** the run is 1.8× slower, because the prefetcher is blocking: the L1
    cannot take the next demand access until its prefetch finishes.
  - **Why W4 and W5 match exactly:** neither has any adjacent accesses, and memory
    timing does not depend on the address value.
- **Writes (W6)** behave like reads. The prefetched line arrives in E, so the next
  write is a silent E → M hit.
- **Prefetch with sharing (W7).** Core 1's prefetches are served by intervention from
  core 0's Modified lines, so latency drops from 73 to 6 cycles with no extra memory
  traffic. One side effect is that the producer's line is downgraded from M to S.

The figures `results/plots/latency.png`, `speedup.png` and `traffic.png` are produced
from `results/bench_results.csv` by `scripts/plot_results.py`.

## Code coverage

Icarus Verilog has no code coverage. `scripts/run_coverage.sh` therefore runs the
same testbenches under Verilator with `--coverage`: the directed tests, the stress
test with prefetch off and on, and the comparison. It merges the results and counts
only the RTL files.

| File | Line | Branch | Toggle |
|---|---|---|---|
| `l1_cache.v` | 100% (37/37) | 97.7% (84/86) | 52.6% |
| `l2_cache.v` | 100% (22/22) | 100% (28/28) | 68.3% |
| `bus_coherence.v` | 100% (21/21) | 100% (36/36) | 75.6% |
| `main_memory.v` | 100% (3/3) | 100% (16/16) | 54.9% |
| **Total** | **100% (83/83)** | **98.8% (164/166)** | **62.8%** |

The two uncovered branches, both in `l1_cache.v`:
- the hit-latency countdown, which only runs when `HIT_LATENCY` is more than 1
  (the design uses 1);
- the `else` of an `if (VERBOSE) $display(...)`, which is logging only.

Three `default:` case arms are excluded with `/*verilator coverage_off*/` because no
state or command ever takes those values.

Toggle coverage is naturally lower and is not a target:
- with a 64 KB memory, address bits 31:16 never change;
- test data patterns leave many bits constant.

Coverage also showed a real gap, which we then tested: before T21–T24 no test made
the L2 write dirty data back to main memory.

`run_coverage.sh` writes the following to `out/coverage/`:
- `coverage_report.txt`;
- annotated sources with hit counts (`annotated/`);
- an HTML report (`html/index.html`, if lcov is installed).

## Design notes for the viva

- **Request handshake.** An L1 holds its bus request until the bus responds. The
  bus then spends one `RELEASE` cycle before accepting new requests, so the same
  request is never served twice.
- **Snoop priority.** If a snoop from the other core and this core's lookup touch
  the same set in the same cycle, the lookup waits one cycle. Without this, a silent
  E → M write could undo the snoop's E → S change. Test T16 sweeps this window.
- **Lost upgrade.** If two cores upgrade the same Shared line together, the bus
  serves one first and that invalidates the other's copy. The loser notices its
  line is gone when its BusUpgr completes and retries the write as a BusRdX
  (test T14).
- **E or S on a fill.** The bus returns a `shared` bit, telling the requester to
  install the line in S if the other core has a copy, and in E otherwise.
- **Reset.** Each cache's valid bits are one vector that reset clears in a single
  assignment (flash invalidate). Dirty, MESI and LRU bits are only read for valid
  lines, so they need no reset.

## Limitations

- **Line size:** one word (4 bytes), so all spatial locality comes from the prefetcher.
- **Blocking prefetcher:** the L1 accepts no demand request while its prefetch is in
  flight. A separate prefetch buffer or MSHR would remove the late-prefetch and
  failure-case slowdowns.
- **Serialized interconnect:** one outstanding request per L1, and one bus and L2
  transaction at a time.
- **Silent clean eviction:** a clean line is dropped without telling the other core,
  so a remaining S copy stays S instead of becoming E. This is legal MESI, only less
  efficient.
- **No throttling:** the prefetcher always fetches one line ahead, with no accuracy
  feedback.
