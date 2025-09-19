# Architecture Overview

Simple ASCII boot flow:

Monitor (A-core) boots -> initialize mailbox & shared memory -> load M-core image into reserved RAM region -> release secondary via mailbox -> monitor listens for heartbeats

Memory map (example):
- 0x4000_0000 - 0x4000_FFFF : Shared mailbox region
- 0x8000_0000 - 0x800F_FFFF : Monitor RAM
- 0x2000_0000 - 0x2000_FFFF : M-core RAM (device-specific in QEMU)

Inter-core messaging model:
- Single producer-single consumer mailbox in shared memory
- Simple message header: {type, length, timestamp, payload}

SVG placeholder:
<svg width="320" height="120" xmlns="http://www.w3.org/2000/svg">
  <rect x="10" y="10" width="120" height="40" fill="#eee" stroke="#333"/>
  <text x="20" y="35" font-size="12">Monitor (A)</text>
  <rect x="190" y="10" width="120" height="40" fill="#efe" stroke="#333"/>
  <text x="200" y="35" font-size="12">M-core (M)</text>
  <line x1="130" y1="30" x2="190" y2="30" stroke="#333" marker-end="url(#arrow)"/>
</svg>

