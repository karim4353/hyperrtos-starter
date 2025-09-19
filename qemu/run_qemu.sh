#!/usr/bin/env bash
# Simple QEMU run script (educational). This script is intentionally conservative.
# It attempts to emulate an aarch64 'virt' machine and load a monitor ELF and an M-core binary.
# Note: heterogenous AMPs in QEMU are experimental; adjust for your QEMU version.

set -e
MONITOR=""
MCORE=""
while [[ $# -gt 0 ]]; do
  case "$1" in
    --monitor) MONITOR="$2"; shift 2;;
    --mcore) MCORE="$2"; shift 2;;
    *) shift;;
  esac
done

if [[ -z "$MONITOR" || -z "$MCORE" ]]; then
  echo "Usage: $0 --monitor path/to/monitor.elf --mcore path/to/mcore.bin"
  exit 1
fi

QEMU=qemu-system-aarch64
echo "Starting QEMU with monitor=$MONITOR mcore=$MCORE"

# Example invocation; users may need to adapt memory layout for their QEMU build.
$QEMU -machine virt -cpu cortex-a53 -nographic -m 1024   -bios $MONITOR   -device loader,file=$MCORE,addr=0x20000000   -serial mon:stdio
