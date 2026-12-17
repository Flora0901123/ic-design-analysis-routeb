#!/bin/bash
L=/tmp/probe_simv2.txt
G="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
{
echo "=== sim.v ==="
ls -l "$G/sim.v" 2>/dev/null
wc -l "$G/sim.v" 2>/dev/null
echo "=== modules ==="
grep -n "^module " "$G/sim.v" 2>/dev/null | head
echo "=== bankmodel ==="
grep -n "coursesimsoc_bankmodel" "$G/sim.v" 2>/dev/null | head -12
echo "=== dfi ==="
grep -n "dfi_" "$G/sim.v" 2>/dev/null | head -15
echo "=== mem arrays decl ==="
grep -nE "^\s*(reg|wire)\s*\[.*\]\s*mem_[1-4]" "$G/sim.v" 2>/dev/null | head
echo "=== ports ==="
sed -n '/^module sim/,/);/p' "$G/sim.v" 2>/dev/null | head -30
} > $L 2>&1
cat $L
