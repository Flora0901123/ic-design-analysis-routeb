#!/bin/bash
L=/tmp/probe_find.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical"
{
echo "=== physical/cpu ==="
ls "$P/cpu" 2>/dev/null | head -30
echo "=== physical top-level ==="
ls "$P" 2>/dev/null | head -20
echo "=== config.mk in physical ==="
find "$P" -maxdepth 3 -name "config.mk" 2>/dev/null | head -10
echo "=== sim.v locations (build/student-mini) ==="
ls -d /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/*/ 2>/dev/null
} > $L 2>&1
cat $L
