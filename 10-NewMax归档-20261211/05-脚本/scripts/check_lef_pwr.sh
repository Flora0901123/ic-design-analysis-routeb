#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
P="$B/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/abstract/student_mini_cpu_rom_bank_00.lef.gz"
echo "=== teacher LEF: power pins? ==="
zcat "$P" 2>/dev/null | grep -E "PIN (VDD|VSS|VPWR|VGND|VPB|VNB)|USE (POWER|GROUND)" | head -10
echo "=== teacher LEF total pin lines ==="
zcat "$P" 2>/dev/null | grep -c "^  PIN "
echo "=== teacher LEF all pin names ==="
zcat "$P" 2>/dev/null | grep "^  PIN " | head -20
echo "=== my generated LEF power pins ==="
grep -E "PIN (VDD|VSS|VPWR|VGND)|USE (POWER|GROUND)" /root/pr128/lef/parent/student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null | head -5
echo "my total pins: $(grep -c '^  PIN ' /root/pr128/lef/parent/student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null)"
