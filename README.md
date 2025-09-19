"SAFETY & EXPORT NOTICE: HyperRTOS is a research and prototyping project intended for laboratory use and developer education only. It is NOT for operational deployment on weapon systems or in safety-critical flight/mission environments. Any practical deployment, field testing, or transfer of hardware, binary images, or technical data outside the originating organization requires explicit program office approvals, export-control review (ITAR/EAR as applicable), and appropriate licenses. Consult legal and compliance prior to cross-border sharing or external demonstration."

# HyperRTOS Starter — MVP

HyperRTOS Starter is a small, educational, reproducible starter repository that demonstrates a minimal monitor/hypervisor *monitor* running on an A-core (ARMv8-A) that coordinates and boots a small RTOS image on an M-core (ARMv8-M) in QEMU-based emulation. The project is intentionally minimal and aims to teach concepts: boot-handoff, shared-memory mailbox IPC, and timing/latency validation in a heterogenous AMP setup.

## Elevator pitch
- Minimal monitor (aarch64) in EL2-like mode that loads and manages M-core images.
- Small FreeRTOS-style app (arm-none-eabi) running on M-core that sends periodic heartbeats/metrics.
- QEMU scripts to launch the heterogenous emulation and a host-side collector that produces CSV + histogram.
- Educational, not production — see safety note above.

## 5–10 minute demo commands
(assumes Ubuntu 20.04/22.04, `qemu-system-aarch64` and cross toolchains installed)

```
# verify env
./toolchain/check_env.sh

# build monitor (aarch64)
mkdir -p monitor/build && cd monitor/build
cmake .. -DCMAKE_TOOLCHAIN_FILE=../../toolchain/aarch64_toolchain.cmake
make -j

# build mcore (arm-none-eabi)
cd ../../mcore
make all

# run qemu demo
cd ../qemu
./run_qemu.sh --monitor ../monitor/build/monitor.elf --mcore ../mcore/mcore.bin
```

Host-side demo & metrics:

```
./tools/run_demo.sh
python3 tools/collect_metrics.py --in monitor_console.log --out out/metrics.csv
python3 tools/plot_metrics.py out/metrics.csv --out out/metrics_hist.png
```

## License
MIT. See LICENSE file.

