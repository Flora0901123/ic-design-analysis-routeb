#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210/scripts"
echo "=== rom_bankify_128.py head ==="
head -40 "$B/rom_bankify_128.py" 2>/dev/null
echo "=== 生成的 bank RTL 有数据? ==="
grep -c "case\|32'h\|32'd" /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/bank_rtl.v 2>/dev/null
ls /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/*.v 2>/dev/null
