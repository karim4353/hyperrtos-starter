#!/usr/bin/env python3
import argparse, csv, statistics, re, datetime

parser = argparse.ArgumentParser()
parser.add_argument('--in', dest='infile', required=True)
parser.add_argument('--out', dest='outfile', required=True)
args = parser.parse_args()

hb_re = re.compile(r'\d+: Received from M-core: (HB \d+) at (\d+)')
latencies = []
rows = []
with open(args.infile,'r') as f:
    for line in f:
        m = hb_re.search(line)
        if m:
            hb = m.group(1)
            t = int(m.group(2))
            ts = datetime.datetime.utcnow().isoformat()+'Z'
            # Simulated latency: placeholder
            latency = 100  # us placeholder
            rows.append((ts, t, latency, 0))
            latencies.append(latency)

with open(args.outfile,'w',newline='') as csvf:
    w = csv.writer(csvf)
    w.writerow(['timestamp_iso','mcore_timestamp_ms','task_latency_us','jitter_us'])
    for r in rows: w.writerow(r)

# print stats
if latencies:
    print("p50:", statistics.median(latencies))
    print("p90:", sorted(latencies)[int(len(latencies)*0.9)])
    print("p99:", sorted(latencies)[min(len(latencies)-1, int(len(latencies)*0.99))])
