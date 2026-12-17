#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== find openroad bin ==="
find "$B/9-GPU复现" -maxdepth 4 -name openroad -type f 2>/dev/null | head -5
echo "=== which openroad ==="
command -v openroad || echo NO_PATH_OPENROAD
echo "=== dut_gate7 stats ==="
W=/root/dut-synth
if [ -f "$W/dut_gate7.v" ]; then
  echo "bank_inst=$(grep -c 'student_mini_cpu_rom_bank_' $W/dut_gate7.v)"
  echo "reg_always=$(grep -cE '^\s*(reg|always)' $W/dut_gate7.v)"
  echo "sky130=$(grep -c 'sky130_fd_sc_hd__' $W/dut_gate7.v)"
  echo "hash_param=$(grep -c '^  [A-Za-z_][A-Za-z0-9_]* #(' $W/dut_gate7.v)"
else
  echo "dut_gate7 MISSING"
fi
echo "=== bank p&r progress ==="
PB="$B/8-本轮实验/布线后DUT-20261210/banks_pr"
PB2=/root/banks-128
for D in "$PB2" "$PB"; do
  if [ -d "$D" ]; then
    echo "DIR $D"
    echo "  dirs=$(find $D -maxdepth 1 -type d -name 'student_mini_cpu_rom_bank_*' | wc -l)"
    echo "  odb=$(find $D -name 'routed.odb' | wc -l)"
    echo "  drc0=$(find $D -name 'route.drc' -size 0 | wc -l)"
    break
  fi
done
