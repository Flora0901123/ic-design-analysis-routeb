#!/bin/bash
for V in v12 v13; do
  W=/root/pr-bank0-$V
  echo "=== $V: ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
  grep -E "Number of violations" $W/pr.log | tail -3
  ls $W/routed.odb 2>/dev/null || true
done
ps -eo pid,etime,pcpu,comm|grep openroad
