#!/bin/bash
L=/tmp/probe_phys.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验"
{
echo "=== physical dirs ==="
ls -d "$R"/physical*/ 2>/dev/null
ls -d /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/*/physical*/ 2>/dev/null | head
echo "=== cpu phys tree ==="
ls /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ 2>/dev/null | head -20
echo "=== config.mk search ==="
find /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验 -maxdepth 3 -name "config.mk" 2>/dev/null | head -5
} > $L 2>&1
cat $L
