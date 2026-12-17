#!/bin/bash
L=/tmp/probe_top.txt
T="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/top"
{
echo "=== top dir ==="
ls -la "$T" 2>/dev/null
echo "=== subdirs ==="
find "$T" -maxdepth 2 -type d 2>/dev/null | head -20
echo "=== key files ==="
find "$T" -maxdepth 3 \( -name "*.v" -o -name "*.gz" -o -name "*.mk" -o -name "*.tcl" -o -name "*.v" -o -name "*.json" -o -name "*.sdc" \) 2>/dev/null | head -40
} > $L 2>&1
cat $L
