#!/bin/bash
# O3 优化编译门级模型，用于加速 1000 条回放
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-o3"
LOG="$SRC/build_litex_o3.log"

cd "$W" || exit 1
rm -rf obj_dir

echo "=== O3 START $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v --cc $W/cpu-soc-gate-rw.v" \
  OPT_LEVEL=O3 JOBS=6 \
  > "$LOG" 2>&1
echo "O3_EXIT=$? $(date +%H:%M:%S)"
tail -5 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
echo "O3_DONE $(date +%H:%M:%S)"
