#!/bin/bash
# 从 sky130.lib 生成门级仿真用的行为单元模型 cells.v
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
LIB="$R/8-本轮实验/GPU-physical-acceptance-20261114/qualified-macro-floorplan-20261121/sky130.lib"
OUT="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
mkdir -p "$OUT"
yosys -p "read_liberty -ignore_miss_func -ignore_miss_data_latch $LIB; write_verilog -noattr $OUT/cells.v" 2>&1 | tail -6
echo "=== cells.v ==="
ls -la "$OUT/cells.v" 2>/dev/null
grep -c "^module" "$OUT/cells.v" 2>/dev/null
