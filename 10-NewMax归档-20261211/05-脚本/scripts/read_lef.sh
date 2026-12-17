#!/bin/bash
L=/root/read_lef.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== io.tcl ==="
cat "$P/config/io.tcl" 2>/dev/null
echo "=== constraint.sdc ==="
cat "$P/config/constraint.sdc" 2>/dev/null
echo "=== abstract LEF content ==="
zcat "$P/abstract/student_mini_cpu_rom_bank_00.lef.gz" 2>/dev/null | head -60
echo "=== v10 P&R ==="
cd /root/pr-bank0
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' pr9.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"
grep -E "Number of violations" pr9.log 2>/dev/null | tail -3
} > $L 2>&1
cat $L
