#!/bin/bash
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$R/8-本轮实验/nano-baseline-1794142552487400936/soc/gateware"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
mkdir -p "$OUT"
cd "$G" || exit 1
echo "=== 文件 ==="
ls -la sim.v
echo "=== yosys 解析（只做 hierarchy + stat，不综合） ==="
yosys -p "read_verilog -sv -DSYNTHESIS sim.v; hierarchy -top sim; stat" 2>&1 | tail -40
