#!/bin/bash
L=/tmp/find_lef.txt
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
{
echo "=== sky130.lef ==="
find "$B/9-GPU复现" -name "sky130*.lef" 2>/dev/null | head -5
echo "=== tech.lef ==="
find "$B/9-GPU复现" -name "tech.lef" 2>/dev/null | head -5
echo "=== sky130.lib ==="
find "$B/9-GPU复现" -name "sky130*.lib" 2>/dev/null | head -5
echo "=== sdc ==="
find "$B/9-GPU复现" -name "cpu_constraint.sdc" 2>/dev/null | head -3
echo "=== sky.lib (bank synth) ==="
find "$B/8-本轮实验/CPU-promotion-audit" -name "sky.lib" -o -name "sky130*lib" 2>/dev/null | head -5
echo "=== cell view for openroad ==="
ls "$B/9-GPU复现/tools/" 2>/dev/null | head -10
} > $L 2>&1
cat $L
