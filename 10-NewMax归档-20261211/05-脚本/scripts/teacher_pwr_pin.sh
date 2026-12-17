#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
P="$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/abstract/student_mini_cpu_rom_bank_00.lef.gz"
echo "=== VDD pin full definition ==="
zcat "$P" 2>/dev/null | sed -n '/PIN VDD/,/END VDD/p'
echo "=== VSS pin full definition ==="
zcat "$P" 2>/dev/null | sed -n '/PIN VSS/,/END VSS/p'
echo "=== OBS section? ==="
zcat "$P" 2>/dev/null | grep -A5 "OBS" | head -10
