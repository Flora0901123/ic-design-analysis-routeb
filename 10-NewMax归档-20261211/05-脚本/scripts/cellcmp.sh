#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== TEACHER bank_00 cell types ==="
zcat "$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.v.gz" 2>/dev/null | grep -oE "sky130_fd_sc_hd__[a-z0-9_]+" | sort | uniq -c | sort -rn | head -14
echo "=== TEACHER total ==="
zcat "$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.v.gz" 2>/dev/null | grep -c "sky130_fd_sc_hd__"
echo "=== MY mapped.v (pre-PR) cell types ==="
grep -oE "sky130_fd_sc_hd__[a-z0-9_]+" "$B/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/mapped.v" | sort | uniq -c | sort -rn | head -14
echo "=== MY total ==="
grep -c "sky130_fd_sc_hd__" "$B/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks/parent/student_mini_cpu_rom_bank_00/mapped.v"
echo "=== v18 progress ==="
grep -oE "Completing [0-9]+%" /root/pr-bank0-v18/pr.log|tail -1
grep -E "Number of violations" /root/pr-bank0-v18/pr.log|tail -2
