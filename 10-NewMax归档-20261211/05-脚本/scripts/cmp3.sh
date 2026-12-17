#!/bin/bash
for V in v11 v12 v13; do
  W=/root/pr-bank0-$V
  [ "$V" = "v11" ] && W=/root/pr-bank0-v11
  echo "=== $V ==="
  if [ -f $W/pr.log ]; then
    echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
    grep -E "Number of violations" $W/pr.log | tail -2
    echo "FILES=$(ls $W/routed.odb 2>/dev/null||echo none)"
  else echo "no log"; fi
done
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm | grep openroad
