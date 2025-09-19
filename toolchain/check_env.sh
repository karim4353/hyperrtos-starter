#!/usr/bin/env bash
# Simple environment check script
set -e
echo "Checking cross toolchains and qemu..."
command -v aarch64-linux-gnu-gcc >/dev/null 2>&1 || command -v gcc-aarch64-linux-gnu >/dev/null 2>&1 || echo "WARNING: aarch64 cross-gcc not found"
command -v arm-none-eabi-gcc >/dev/null 2>&1 || echo "WARNING: arm-none-eabi-gcc not found"
command -v qemu-system-aarch64 >/dev/null 2>&1 || echo "WARNING: qemu-system-aarch64 not found"
command -v openocd >/dev/null 2>&1 || echo "NOTE: openocd not found (optional)"
echo "Check complete."
