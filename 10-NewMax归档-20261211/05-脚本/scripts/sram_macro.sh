#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== vortex_sp_32x1024_w4 files ==="
ls -la "$B/9-GPU复现/downloads/openram-b2b069c/" 2>/dev/null | head
find "$B/8-本轮实验" -maxdepth 3 -iname "*vortex_sp*" 2>/dev/null | head -10
echo "=== search in 8-本轮实验/CPU-promotion-audit ==="
ls "$B/8-本轮实验/CPU-promotion-audit/" | grep -iE "sram|sp_32" | head
echo "=== teacher top config ADDITIONAL_LEFS mentions ==="
grep -o "vortex_sp_32x1024_w4[^ ]*" "$B/student-mini-v1-cpu-gpu/physical/cpu/top/config/config.mk" 2>/dev/null | head -3
echo "=== v19 iterations ==="
grep -E "Number of violations" /root/pr-bank0-v19/pr.log
