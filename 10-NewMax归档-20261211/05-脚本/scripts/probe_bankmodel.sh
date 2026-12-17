#!/bin/bash
L=/tmp/probe_bm.txt
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c1e1b1d8acda2a2a4a03f2c8b6fb4f/soc/gateware"
{
echo "=== existence ==="
ls -la "$G/sim.v" 2>/dev/null || echo "SIMV_MISSING"
echo "=== module defs ==="
grep -n "^module " "$G/sim.v" 2>/dev/null | head
echo "=== bankmodel instantiation ==="
grep -n "coursesimsoc_bankmodel" "$G/sim.v" 2>/dev/null | head -12
echo "=== dfi signals ==="
grep -n "dfi_" "$G/sim.v" 2>/dev/null | head -12
echo "=== mem_ arrays ==="
grep -n "reg .*mem_[1-4]\|mem_1\s*\[\|reg .*\[.*:.*\]\s*mem_" "$G/sim.v" 2>/dev/null | head -8
} > $L 2>&1
cat $L
