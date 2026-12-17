#!/bin/bash
# 重编译门级模型并导出内部信号（--public-flat-rw），用于诊断 CPU 是否在取指
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-pub"
LOG="/root/gate_pub_build.log"

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1
cp -r /root/gate-o3/modules "$W/" 2>/dev/null
cp /root/gate-o3/sim_*.init "$W/" 2>/dev/null
cp /root/gate-o3/sim_init.cpp /root/gate-o3/sim_header.h /root/gate-o3/variables.mak /root/gate-o3/sim_config.js "$W/" 2>/dev/null
cp "$SRC/cells.v" "$SRC/cpu-soc-gate-rw.v" "$W/" 2>/dev/null

echo "=== BUILD $(date +%H:%M:%S) ==="
verilator --cc --public-flat-rw --x-assign unique --x-initial 0 \
  -Wno-fatal -Wno-lint -Wno-style \
  --top-module sim \
  -Mdir "$W/obj_dir" \
  "$W/cells.v" "$W/cpu-soc-gate-rw.v" > "$LOG" 2>&1
echo "VERILATOR_EXIT=$?"
tail -5 "$LOG"

cd "$W/obj_dir" || exit 1
make -f Vsim.mk -j6 >> "$LOG" 2>&1
echo "MAKE_EXIT=$? $(date +%H:%M:%S)"
ls -la Vsim__ALL.a 2>/dev/null || ls -1 *.a 2>/dev/null
echo "PUB_BUILD_DONE $(date +%H:%M:%S)"
