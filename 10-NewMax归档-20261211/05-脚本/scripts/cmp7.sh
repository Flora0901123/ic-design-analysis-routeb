#!/bin/bash
for V in v13 v15; do
  W=/root/pr-bank0-$V
  echo "======== $V ========"
  [ -f $W/pr.log ] || { echo no_log; continue; }
  echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
  echo "VIOL_TOTALS:"; grep -E "Number of violations" $W/pr.log
  echo "SLACK:"; grep -A1 "PRE_DR_MAX\|PRE_DR_MIN\|POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
  echo "FILES:"; ls -la $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null||echo none
  echo "ERR=$(grep -cE '^Error|\[ERROR' $W/pr.log)"
  tail -3 $W/pr.log
done
ps -eo pid,etime,pcpu,comm|grep openroad
