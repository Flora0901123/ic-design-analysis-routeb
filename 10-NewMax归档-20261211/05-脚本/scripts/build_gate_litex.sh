#!/bin/bash
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$R/8-本轮实验/nano-baseline-1794142552487400936/soc/gateware"
CORE="$R/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
W="$O/build-gate"

rm -rf "$W"
mkdir -p "$W"
cd "$W" || exit 1

# gateware 侧的 testbench 与初始化文件
cp "$G/sim_init.cpp" "$W/" 2>/dev/null
cp "$G/sim_header.h" "$W/" 2>/dev/null
cp "$G/variables.mak" "$W/" 2>/dev/null
cp "$G"/sim_*.init "$W/" 2>/dev/null
cp -r "$G/modules" "$W/" 2>/dev/null
# 门级网表与单元模型
cp "$O/cpu-soc-gate.v" "$O/cells.v" "$W/" 2>/dev/null

echo "=== 工作目录内容 ==="
ls -1 "$W" | head -20

echo "START $(date +%H:%M:%S)"
timeout 5400 make -C "$W" -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v --cc $W/cpu-soc-gate.v" \
  OPT_LEVEL=O0 JOBS=4 \
  > "$O/build_litex.log" 2>&1
echo "LITEX_EXIT=$? $(date +%H:%M:%S)"
tail -15 "$O/build_litex.log"
ls -la "$W/obj_dir/Vsim" 2>/dev/null
