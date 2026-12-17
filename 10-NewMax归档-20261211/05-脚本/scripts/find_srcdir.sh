#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== downloads ==="
ls "$B/9-GPU复现/downloads/" 2>/dev/null | head -12
echo "=== student-mini 目录 ==="
find "$B" -maxdepth 4 -type d -name "student-mini*" 2>/dev/null | head -5
echo "=== cpu gateware sim.v ==="
find "$B" -maxdepth 9 -name "sim.v" -path "*cpu*" 2>/dev/null | head -5
