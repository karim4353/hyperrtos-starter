QEMU notes
- The script `run_qemu.sh` uses -bios to load the monitor ELF for aarch64.
- The M-core binary is placed into guest RAM using -device loader.
- QEMU heterogenous setups vary by version; consult qemu-system-aarch64 docs.
