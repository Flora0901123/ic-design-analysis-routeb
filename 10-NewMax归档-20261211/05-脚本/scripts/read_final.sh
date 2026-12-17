#!/bin/bash
L=/tmp/read_final.txt
T="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/top"
{
echo "=== 6_final.v top module ports ==="
zcat "$T/6_final.v.gz" 2>/dev/null | grep -n "^module cpu_student_mini_physical_top_asic" -A 80 | head -90
echo "=== macro instances (unique) ==="
zcat "$T/6_final.v.gz" 2>/dev/null | grep -oE "student_mini_cpu_rom_bank_[0-9]+|vortex_sp_32x1024_w4" | sort -u | head -30
echo "=== counts ==="
zcat "$T/6_final.v.gz" 2>/dev/null | grep -cE "sky130_fd_sc_hd__"
} > $L 2>&1
cat $L
