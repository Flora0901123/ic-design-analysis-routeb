#!/bin/bash
L=/root/bank_struct.txt
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-sky130hd-all-banks"
{
echo "=== bank_00 ports ==="
head -3 "$R/parent/student_mini_cpu_rom_bank_00/mapped.v"
echo "=== bank_00 instance count ==="
grep -c "sky130_fd_sc_hd__" "$R/parent/student_mini_cpu_rom_bank_00/mapped.v"
echo "=== address width ==="
grep -oE "wire \[[0-9]+:0\] address" "$R/parent/student_mini_cpu_rom_bank_00/mapped.v" | head -2
echo "=== bank cell types ==="
grep -oE "sky130_fd_sc_hd__[a-z0-9_]+" "$R/parent/student_mini_cpu_rom_bank_00/mapped.v" | sort | uniq -c | sort -rn | head -8
echo "=== bank_sizes (all 25, instance count) ==="
for b in $(ls "$R/parent"); do
  n=$(grep -c "sky130_fd_sc_hd__" "$R/parent/$b/mapped.v" 2>/dev/null)
  echo "$b: $n"
done | head -26
} > $L 2>&1
cat $L
