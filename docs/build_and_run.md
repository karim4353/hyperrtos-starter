# Build and Run

Required packages (examples):
- qemu-system-aarch64 (>= 5.2 recommended)
- aarch64-linux-gnu-gcc or gcc-aarch64-linux-gnu
- arm-none-eabi-gcc
- make, cmake, python3, pip3

Example toolchain verification:
```
./toolchain/check_env.sh
```

Build steps (summary):
- Monitor (A-core): use CMake with aarch64 toolchain file (toolchain/aarch64_toolchain.cmake)
- M-core (M): `make` in the mcore folder to build mcore.bin

QEMU:
- Use `qemu/run_qemu.sh` — script supports `--monitor` and `--mcore` to point to built images.
- Example uses `-machine virt` with two CPUs (aarch64 and cortex-m simulated as a firmware blob). QEMU heterogenous support is evolving; scripts use a shared memory file for mailbox emulation.

Troubleshooting:
- If QEMU complains about missing CPUs or options, check qemu version and install `qemu-system-arm`/`qemu-system-aarch64`.
- If cross toolchains missing, install via `apt` or your distro packages.

