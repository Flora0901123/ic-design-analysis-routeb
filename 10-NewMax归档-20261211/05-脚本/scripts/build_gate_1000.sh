#!/bin/bash
# 编译千条门级模型（千条 gateware 的 init + 千条门级网表）
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$R/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="$R/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-1000"
LOG="$SRC/build_gate_1000.log"

echo "=== 准备 $(date +%H:%M:%S) ==="
rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1

cp "$G"/sim_*.init "$W/" 2>/dev/null
cp "$G"/sim_init.cpp "$G"/sim_header.h "$G"/variables.mak "$G"/sim_config.js "$W/" 2>/dev/null
cp -r "$G"/modules "$W/" 2>/dev/null
cp "$SRC/cells.v" "$SRC/cpu-soc-gate-1000-rw.v" "$W/" 2>/dev/null

echo "--- init 行数 ---"
wc -l "$W"/sim_*.init 2>/dev/null | tail -8

echo "=== 编译 START $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v $W/cpu-soc-gate-1000-rw.v" \
  OPT_LEVEL=O3 JOBS=6 \
  > "$LOG" 2>&1
echo "BUILD_EXIT=$? $(date +%H:%M:%S)"
tail -5 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
echo "BUILD_1000_DONE $(date +%H:%M:%S)"
