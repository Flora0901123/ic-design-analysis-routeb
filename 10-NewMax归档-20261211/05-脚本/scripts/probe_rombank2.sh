#!/bin/bash
L=/tmp/probe_rb2.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit"
{
echo "=== sky130hd-all-banks/parent ==="
ls "$R/ROM-sky130hd-all-banks/parent" 2>/dev/null | head -30
echo "=== sky130hd-all-banks/parent/bank00 (depth) ==="
find "$R/ROM-sky130hd-all-banks/parent" -maxdepth 2 -type d 2>/dev/null | head -15
echo "=== status.json ==="
cat "$R/ROM-sky130hd-all-banks/status.json" 2>/dev/null | head -50
echo "=== bank0-openroad/parent ==="
ls "$R/ROM-bank0-openroad/parent" 2>/dev/null | head -25
echo "=== bank0-openroad status ==="
head -40 "$R/ROM-bank0-openroad/status.json" 2>/dev/null
} > $L 2>&1
cat $L
