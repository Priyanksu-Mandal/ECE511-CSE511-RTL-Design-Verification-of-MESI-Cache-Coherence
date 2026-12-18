#!/usr/bin/env python3
# this file is doing plotting of benchmark results and generating figures for the report. and it can be used by the command "python3 scripts/plot_results.py results/bench_results.csv" to generate the figures from the benchmark results csv file.
# firstly we will import all the necessary libraries and modules that we will use in this script. we will use csv module to read the csv file, os module to create directories, sys module to handle command line arguments, and matplotlib module to create plots and figures.
import csv
import os
import sys
import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
BASELINE_COLOR="#2a78d6"     # categorical slot 1 (no prefetch)
PREFETCH_COLOR="#eb6834"     # categorical slot 2 (prefetch)
INK,INK2,GRID,SURFACE = "#0b0b0b", "#52514e", "#e4e3df", "#fcfcfb"

# this function will load the csv file and return a list of dictionaries, where each dictionary represents a row in the csv file. if the csv file is empty, it will exit the program with an error message.
def read_csv(filename):
    with open(filename, newline="") as f:
        rows=list(csv.DictReader(f))
    if len(rows)==0:
        sys.exit(f"{filename} does not contain any rows")
    return rows

# thhis function will configure the axis of the plot, setting the title, y-axis label, background color, grid lines, and tick parameters. it will also hide the top, right, and left spines of the plot.
def config_axis(ax, title, ylabel):
    ax.set_title(title, loc="left", fontsize=12, color=INK, pad=12)
    ax.set_ylabel(ylabel, color=INK2)
    ax.set_facecolor(SURFACE)
    ax.grid(axis="y", color=GRID, linewidth=0.8)
    ax.set_axisbelow(True)
    for side in ("top", "right", "left"):
        ax.spines[side].set_visible(False)
    ax.spines["bottom"].set_color(INK2)
    ax.tick_params(colors=INK2, length=0)
# this function will create a grouped bar plot for the given rows of data, with the specified labels, keys for the no-prefetch and prefetch values, title, y-axis label, output file name, and format for the bar labels. it will save the plot as a png file in the specified output directory.
def grouped(rows, labels, key_np, key_pf, title, ylabel, out, fmt="{:.0f}"):
    np_v=[float(r[key_np]) for r in rows]
    pf_v=[float(r[key_pf]) for r in rows]
    x=range(len(rows))
    w= 0.38
    fig,ax=plt.subplots(figsize=(10, 4.6), facecolor=SURFACE)
    b1=ax.bar([i - w / 2 - 0.01 for i in x],np_v, w,color=BASELINE_COLOR,label="With No prefetch")
    b2=ax.bar([i + w / 2 + 0.01 for i in x],pf_v, w,color=PREFETCH_COLOR,label="With Next-line prefetch")
    for bars in (b1,b2):
        for b in bars:
            ax.annotate(fmt.format(b.get_height()), (b.get_x() + b.get_width() / 2, b.get_height()),
                        ha="center", va="bottom", fontsize=8, color=INK2, xytext=(0, 2),
                        textcoords="offset points")
    ax.set_xticks(list(x))
    ax.set_xticklabels(labels, fontsize=9)
    config_axis(ax, title, ylabel)
    ax.legend(frameon=False, loc="upper left", fontsize=9, labelcolor=INK2)
    fig.tight_layout()
    fig.savefig(out, dpi=160)
    plt.close(fig)


def main():
    path =sys.argv[1] if len(sys.argv) > 1 else "out/bench_results.csv"
    rows =read_csv(path)
    os.makedirs("out/plots", exist_ok=True)
    labels=[r["workload"].strip().replace(" ", "\n", 1) for r in rows]

    grouped(rows, labels, "avg_lat_np", "avg_lat_pf",
            "Average demand latency (lower is better)", "cycles per access",
            "out/plots/latency.png", "{:.1f}")
    grouped(rows, labels, "mem_np", "mem_pf",
            "Main-memory accesses (traffic)", "accesses", "out/plots/traffic.png")

    sp =[float(r["speedup"]) for r in rows]
    fig, ax=plt.subplots(figsize=(10, 4.2), facecolor=SURFACE)
    bars =ax.bar(range(len(rows)), sp, 0.55, color=PREFETCH_COLOR, label="Speedup from next-line prefetching")
    ax.axhline(1.0, color=INK2, linewidth=1, linestyle="--")
    for b in bars:
        ax.annotate(f"{b.get_height():.2f}x", (b.get_x() + b.get_width() / 2, b.get_height()),
                    ha="center", va="bottom", fontsize=8, color=INK2, xytext=(0, 2),
                    textcoords="offset points")
    ax.set_xticks(range(len(rows)))
    ax.set_xticklabels(labels, fontsize=9)
    # configure the axis of the speedup plot with the title and y-axis label, and save the plot as a png file in the output directory.
    config_axis(ax, "Speedup from next-line prefetching (no-prefetch cycles / prefetch cycles; dashed line = no change)", "speedup")
    fig.tight_layout()
    # save the speedup plot as a png file in the output directory with a dpi of 160, close the figure, and print a message indicating that the plots have been written to the output directory.
    fig.savefig("out/plots/speedup.png", dpi=160)
    plt.close(fig)
    print("wrote out/plots/latency.png, out/plots/speedup.png, out/plots/traffic.png")

# run the main function if this script is executed directly, which will read the benchmark results from the specified csv file, generate the plots, and save them in the output directory.
if __name__=="__main__":
    main()
