#!/bin/bash
# 编译带 POR 复位修复的门级模型
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-fix"
LOG="/root/gate_fix_build.log"

pkill -9 -x Vsim 2>/dev/null
pkill -9 -x probe2 2>/dev/null
sleep 1

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1
cp -r /root/gate-o3/modules "$W/" 2>/dev/null
cp /root/gate-o3/sim_*.init "$W/" 2>/dev/null
cp /root/gate-o3/sim_init.cpp /root/gate-o3/sim_header.h /root/gate-o3/variables.mak /root/gate-o3/sim_config.js "$W/" 2>/dev/null
cp "$SRC/cells.v" "$SRC/cpu-soc-gate-fix.v" "$W/" 2>/dev/null

echo "=== BUILD $(date +%H:%M:%S) ==="
timeout 3600 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v $W/cpu-soc-gate-fix.v" \
  OPT_LEVEL=O3 JOBS=6 \
  > "$LOG" 2>&1
echo "BUILD_EXIT=$? $(date +%H:%M:%S)"
tail -4 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null

# 编译探针
cd "$W" || exit 1
cp "$SRC/../scripts/main_gate_uart.cpp" . 2>/dev/null || cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/main_gate_uart.cpp .
g++ -O3 -Iobj_dir -I/usr/share/verilator/include -c main_gate_uart.cpp -o obj_dir/probe_fix.o 2>&1 | tail -2
g++ obj_dir/probe_fix.o obj_dir/Vsim__ALL.a obj_dir/verilated.o obj_dir/verilated_vcd_c.o obj_dir/verilated_threads.o -lpthread -latomic -o probe_fix 2>&1 | tail -2
ls -la probe_fix 2>/dev/null
echo "FIX_BUILD_DONE $(date +%H:%M:%S)"
