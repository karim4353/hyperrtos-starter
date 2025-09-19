#!/usr/bin/env bash
# Demo orchestrator (educational). Prints safety notice and runs a short demo.
echo "SAFETY & EXPORT NOTICE: HyperRTOS is a research and prototyping project intended for laboratory use and developer education only. It is NOT for operational deployment on weapon systems or in safety-critical flight/mission environments. Any practical deployment, field testing, or transfer of hardware, binary images, or technical data outside the originating organization requires explicit program office approvals, export-control review (ITAR/EAR as applicable), and appropriate licenses. Consult legal and compliance prior to cross-border sharing or external demonstration."

set -e
# build monitor (attempt)
if [ -x "$(command -v cmake)" ]; then
  mkdir -p monitor/build
  pushd monitor/build >/dev/null
  cmake .. || true
  make -j || true
  popd >/dev/null
else
  echo "cmake not found; please install cmake"
fi

# build mcore
pushd mcore >/dev/null
make all || true
popd >/dev/null

# start qemu (background)
mkdir -p out
./qemu/run_qemu.sh --monitor monitor/build/monitor.elf --mcore mcore/mcore.bin > monitor_console.log 2>&1 &
QEMU_PID=$!
echo "QEMU pid $QEMU_PID (will run for ~10s demo)"
sleep 10
kill $QEMU_PID || true
echo "Demo complete, monitor_console.log captured"
