#!/bin/bash
for n in 00_q1 11_q1; do
  W=/root/pr128/parent/student_mini_cpu_rom_bank_$n
  echo "======== $n (cells=$(grep -c 'sky130_fd_sc_hd__' $W/bank.v 2>/dev/null)) ========"
  grep -E "Number of violations" $W/pr.log 2>/dev/null
  echo "iters=$(grep -c 'DRT-0195' $W/pr.log 2>/dev/null) prog=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
  echo "mtime=$(stat -c %y $W/pr.log 2>/dev/null|cut -d. -f1)"
done
echo "NOW=$(date '+%H:%M:%S')"
echo "=== q0 timing reference ==="
grep -E "elapsed time" /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/pr.log 2>/dev/null | tail -3
