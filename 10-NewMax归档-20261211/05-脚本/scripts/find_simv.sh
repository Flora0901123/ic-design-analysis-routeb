#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== sim.v 候选 ==="
find "$B" -maxdepth 5 -name "sim.v" -size +100k 2>/dev/null | head -5
echo "=== 含 bankmodel 的 v ==="
grep -l "BankModel\|bankmodel" "$B/8-本轮实验"/*/*.v 2>/dev/null | head -5
