#!/bin/bash
for V in v12 v13; do
  W=/root/pr-bank0-$V
  echo "=== $V ==="
  [ -f $W/pr.log ] || { echo no_log; continue; }
  echo "size=$(stat -c%s $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log)"
  grep -E "Number of violations" $W/pr.log | tail -3
  echo "LARGE=$(grep -c 'Large net' $W/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
  echo "ERR=$(grep -cE '^Error|\[ERROR' $W/pr.log)"
  tail -2 $W/pr.log
done
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep openroad
