# Timing Validation

The M-core publishes periodic heartbeats with a task latency estimate (simulated). The monitor timestamps reception and logs:

CSV columns:
timestamp_iso, mcore_timestamp_ms, task_latency_us, jitter_us

Interpretation tips:
- p50/p90/p99 computed by tools/collect_metrics.py
- Use plot_metrics.py to visualize histograms

