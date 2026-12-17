#!/bin/bash
D=/root/pr128/parent
echo "=== BANKS ==="
echo "done=$(find "$D" -name routed.odb | wc -l)/84"
echo "drc0=$(find "$D" -name route.drc -size 0 | wc -l)"
echo "lefs=$(ls /root/pr128/lef/parent/*.lef 2>/dev/null | wc -l)"
echo "=== 教师 bank 有 LIB 吗 ==="
zcat "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/abstract/student_mini_cpu_rom_bank_00_typ.lib.gz" 2>/dev/null | head -6
echo "=== 我的 bank 有 LIB 吗 ==="
ls /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/*.lib 2>/dev/null || echo "NO_LIB"
