#!/bin/bash
# 编译关闭 trace、开启更多优化的门级模型，用于 1000 条加速
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-fast"
LOG="$SRC/build_gate_fast.log"

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1
cp -r /root/gate-o3/modules "$W/" 2>/dev/null
cp /root/gate-o3/sim_*.init "$W/" 2>/dev/null
cp /root/gate-o3/sim_init.cpp /root/gate-o3/sim_header.h /root/gate-o3/variables.mak /root/gate-o3/sim_config.js "$W/" 2>/dev/null
cp "$SRC/cells.v" "$SRC/cpu-soc-gate-rw.v" "$W/" 2>/dev/null

echo "=== FAST BUILD START $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc --no-trace --x-assign fast --x-initial 0 $W/cells.v $W/cpu-soc-gate-rw.v" \
  OPT_LEVEL=O3 JOBS=8 \
  > "$LOG" 2>&1
echo "FAST_EXIT=$? $(date +%H:%M:%S)"
tail -4 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
echo "FAST_DONE $(date +%H:%M:%S)"
