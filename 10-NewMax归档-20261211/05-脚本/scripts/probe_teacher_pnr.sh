#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== 顶层 pnr 相关 tcl ==="
find "$B" -maxdepth 4 -name "*.tcl" 2>/dev/null | grep -viE "gpu|sram|magic" | head -20
echo "=== 含 cpu 的 tcl/mk ==="
find "$B" -maxdepth 4 \( -name "*.tcl" -o -name "*.mk" -o -name "Makefile" \) 2>/dev/null | grep -iE "cpu|dut|top" | head -15
