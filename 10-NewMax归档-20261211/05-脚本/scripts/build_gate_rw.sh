#!/bin/bash
# 用 readmemh 版网表在 ext4 上全量编译门级 Verilator 模型
set -u
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/nano-baseline-1794142552487400936/soc/gateware"
CORE="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-rw"
LOG="$SRC/build_litex_rw.log"

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1

cp "$G/sim_init.cpp" "$W/" 2>/dev/null
cp "$G/sim_header.h" "$W/" 2>/dev/null
cp "$G/variables.mak" "$W/" 2>/dev/null
cp "$G"/sim_*.init "$W/" 2>/dev/null
cp "$G/sim_config.js" "$W/" 2>/dev/null
cp -r "$G/modules" "$W/" 2>/dev/null
cp "$SRC/cells.v" "$W/" 2>/dev/null
cp "$SRC/cpu-soc-gate-rw.v" "$W/" 2>/dev/null

echo "=== 工作目录 ==="
ls -1 "$W" | head -20
echo "=== init 行数 ==="
wc -l "$W"/sim_*.init 2>/dev/null | tail -6

echo "=== START $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v --cc $W/cpu-soc-gate-rw.v" \
  OPT_LEVEL=O0 JOBS=4 \
  > "$LOG" 2>&1
echo "LITEX_EXIT=$? $(date +%H:%M:%S)"
tail -10 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
echo "ALL_DONE $(date +%H:%M:%S)"
