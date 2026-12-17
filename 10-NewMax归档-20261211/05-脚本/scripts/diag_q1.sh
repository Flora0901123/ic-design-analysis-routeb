#!/bin/bash
for n in 00_q1 11_q1; do
  W=/root/pr128/parent/student_mini_cpu_rom_bank_$n
  echo "======== $n ========"
  echo "size=$(stat -c%s $W/pr.log 2>/dev/null) mtime=$(stat -c %y $W/pr.log 2>/dev/null|cut -d. -f1)"
  echo "cells=$(grep -c 'sky130_fd_sc_hd__' $W/bank.v 2>/dev/null)"
  echo "--- last 5 ---"
  tail -5 $W/pr.log 2>/dev/null
  echo "--- large nets ---"
  grep -c "Large net" $W/pr.log 2>/dev/null
done
echo "NOW=$(date '+%H:%M:%S')"
echo "=== q0 for comparison ==="
tail -6 /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/pr.log 2>/dev/null
grep -c 'sky130_fd_sc_hd__' /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/bank.v 2>/dev/null
