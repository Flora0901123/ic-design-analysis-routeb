#!/bin/bash
L=/tmp/ls2.txt
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
{
echo "=== 9-GPU复现 top ==="
ls "$B/9-GPU复现/" 2>/dev/null
echo "=== B top ==="
ls "$B/" 2>/dev/null
echo "=== sky130 search via ls in likely spots ==="
for d in "$B/9-GPU复现/pdk" "$B/9-GPU复现/sky130" "$B/pdk" "$B/sky130" "$B/8-本轮实验"; do
  echo "--- $d"; ls "$d" 2>/dev/null | head -8
done
} > $L 2>&1
cat $L
