#!/bin/bash
L=/tmp/ls_pdk.txt
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
{
echo "=== tools dir ==="
ls "$B/9-GPU复现/tools/" 2>/dev/null
echo "=== downloads ==="
ls "$B/9-GPU复现/downloads/" 2>/dev/null | head -20
echo "=== pdk guesses ==="
for p in "$B/9-GPU复现" "$B" "$B/student-mini-v1-cpu-gpu"; do
  ls -d "$p"/*pdk* "$p"/volare 2>/dev/null
done
echo "=== physical cpu bank0 openroad log head ==="
head -30 "$B/8-本轮实验/CPU-promotion-audit/ROM-bank0-openroad/parent/openroad.log" 2>/dev/null
} > $L 2>&1
cat $L
