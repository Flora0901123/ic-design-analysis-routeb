#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== GPU-SRAM宏生成 ==="
ls "$B/8-本轮实验/GPU-SRAM宏生成-20261111" 2>/dev/null | head -30
echo "=== CPU-DUT回填 ==="
ls "$B/8-本轮实验/CPU-DUT物理与模型-20261211" 2>/dev/null | head -20
echo "=== 找 LEF/LIB 宏 ==="
find "$B/8-本轮实验" -maxdepth 3 \( -name "*.lef" -o -name "*.lib" -o -name "*.gds" \) 2>/dev/null | head -15
