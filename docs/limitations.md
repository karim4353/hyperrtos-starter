# Limitations

- This is an educational MVP; it is NOT a hardened or certified hypervisor.
- Does not include secure boot, image signature verification, or TrustZone/secure monitor integration.
- QEMU emulation may not reflect all hardware behaviors (MPU/SAU fine-grain rules are representative).
- Real-world bring-up requires vendor BSPs, board-specific device trees, and vendor toolchains.
