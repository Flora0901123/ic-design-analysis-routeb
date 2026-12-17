#!/bin/bash
L=/tmp/ls3.txt
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
{
echo "=== B/tools ==="
ls "$B/tools/" 2>/dev/null
echo "=== B/tools/*/ (depth2) ==="
for d in "$B/tools"/*/; do echo "--- $d"; ls "$d" 2>/dev/null | head -6; done
} > $L 2>&1
cat $L
