#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== 教师 pdk 里 sky130 verilog ==="
find "$B/9-GPU复现" -maxdepth 8 -name "sky130_fd_sc_hd.v" 2>/dev/null | head -3
find "$B/9-GPU复现" -maxdepth 8 -name "*.v" -path "*sky130*" 2>/dev/null | head -5
echo "=== openram cache ==="
find /root/.cache/routeb-openram-b2b069c -maxdepth 8 -name "sky130_fd_sc_hd.v" 2>/dev/null | head -2
