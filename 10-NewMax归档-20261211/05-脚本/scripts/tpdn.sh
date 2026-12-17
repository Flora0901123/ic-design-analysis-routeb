#!/bin/bash
L=/root/tpdn.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== SPECIALNETS header ==="
zcat "$P/6_final.def.gz" 2>/dev/null | sed -n '/^SPECIALNETS/,/^END SPECIALNETS/p' | head -40
echo "=== PDN layers used ==="
zcat "$P/6_final.def.gz" 2>/dev/null | sed -n '/^SPECIALNETS/,/^END SPECIALNETS/p' | grep -oE "\+ SHAPE (STRIPE|FOLLOWPIN|RING) [A-Za-z0-9]+" | sort | uniq -c | head -12
echo "=== PN current P&R ==="
cd /root/pr-bank0 2>/dev/null
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr6.log 2>/dev/null | tail -1) ITER=$(grep -c 'Start [0-9]*th' pr6.log) VIOL=$(grep -E 'Number of violations' pr6.log | tail -1)"
} > $L 2>&1
cat $L
