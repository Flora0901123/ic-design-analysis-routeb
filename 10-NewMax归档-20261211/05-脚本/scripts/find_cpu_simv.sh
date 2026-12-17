#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D="$B/8-本轮实验/20261029T053512179194Z-cpu-baseline"
echo "=== cpu-baseline 结构 ==="
ls "$D" 2>/dev/null | head -10
echo "=== sim.v ==="
find "$D" -maxdepth 4 -name "sim.v" 2>/dev/null | head -3
echo "=== bankmodel/DFI in sim.v ==="
F=$(find "$D" -maxdepth 4 -name "sim.v" 2>/dev/null | head -1)
[ -n "$F" ] && { ls -la "$F"; grep -c "bankmodel\|BankModel" "$F"; grep -c "dfi_" "$F"; }
