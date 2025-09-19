#!/usr/bin/env python3
import sys, csv, matplotlib.pyplot as plt

if len(sys.argv)<3:
    print("Usage: plot_metrics.py in.csv --out out.png")
    sys.exit(1)
infile = sys.argv[1]
outpng = sys.argv[3] if len(sys.argv)>3 else 'out.png'
vals=[]
with open(infile) as f:
    r=csv.DictReader(f)
    for row in r:
        vals.append(float(row['task_latency_us']))
plt.figure()
plt.hist(vals, bins=20)
plt.title('Task latency (us)')
plt.xlabel('us')
plt.ylabel('count')
plt.savefig(outpng)
print("Saved", outpng)
