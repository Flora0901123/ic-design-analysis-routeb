#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210"
echo "=== dir ==="
ls -la "$D" 2>/dev/null | head -20
echo "=== scripts ==="
ls "$D/scripts" 2>/dev/null
echo "=== 产物 odb/def/spef/sdc ==="
find "$D" -maxdepth 2 \( -name "*.odb" -o -name "*.def" -o -name "*.spef" -o -name "*.sdc" -o -name "*.v" \) 2>/dev/null | head -20
echo "=== top_pr.tcl ==="
cat "$D/scripts/top_pr.tcl" 2>/dev/null | head -70
