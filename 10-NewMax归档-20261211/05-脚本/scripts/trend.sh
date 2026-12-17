#!/bin/bash
for V in v12 v13; do
  W=/root/pr-bank0-$V
  echo "======== $V 迭代曲线 ========"
  grep -E "Start [0-9]+th optimization iteration|Number of violations" $W/pr.log 2>/dev/null | sed 's/\[INFO DRT-019[59]\] *//' | paste - - 2>/dev/null | head -12
  echo "current: PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
done
