#!/bin/bash
for V in v12 v13; do
  W=/root/pr-bank0-$V
  echo "======== $V ========"
  [ -f $W/pr.log ] || { echo no_log; continue; }
  echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
  echo "VIOLS:"; grep -E "Number of violations" $W/pr.log | tail -4
  echo "FILES:"; ls -la $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null || echo none
  echo "SLACK:"; grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
  echo "ERR=$(grep -cE '^Error|\[ERROR' $W/pr.log)"
  tail -3 $W/pr.log
done
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep openroad || echo NONE
