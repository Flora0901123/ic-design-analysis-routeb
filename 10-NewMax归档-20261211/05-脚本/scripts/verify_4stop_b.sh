#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-DUT物理与模型-20261211"
echo "=== [3] B 收据时序数值 ==="
grep -E "slack|3.51|2.84|IOPATH|414,776|189,629" "$D/B-单bank寄生与时序模型-收据.md" 2>/dev/null | head -10
echo "=== [4] 零宏 LEF ==="
for b in 16_q0 20_q2 20_q3; do
  L=/root/pr128/lef/parent/student_mini_cpu_rom_bank_$b.lef
  [ -f "$L" ] && echo "$b lef_pins=$(grep -c '^  PIN ' $L) size=$(stat -c%s $L)" || echo "$b NO_LEF"
done
echo "=== [4] 零宏网表 ==="
for b in 16_q0 20_q2 20_q3; do
  V=/root/pr128/parent/student_mini_cpu_rom_bank_$b/routed.v
  [ -f "$V" ] && echo "$b cells=$(grep -c sky130 $V) assign=$(grep -c 'assign data' $V)" || echo "$b NO_V"
done
echo "=== STATUS_PARENT 零宏标记 ==="
grep -o "zero_macro[^,]*" "$D/evidence/STATUS_PARENT.json" 2>/dev/null | head -5
