#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-DUT物理与模型-20261211"
echo "=== [1] 落库 SHA256SUMS ==="
wc -l "$D/SHA256SUMS.txt" 2>/dev/null
head -6 "$D/SHA256SUMS.txt" 2>/dev/null
echo "=== [2] compare_full_1000.json ==="
ls -la "$D/evidence/compare_full_1000.json" 2>/dev/null
head -c 900 "$D/evidence/compare_full_1000.json" 2>/dev/null
echo ""
echo "=== [3] SPEF/SDF ==="
ls -la "$D/samples/" 2>/dev/null | head -12
echo "=== [4] 零宏 ==="
ls -la "$D/evidence/" 2>/dev/null | head -10
