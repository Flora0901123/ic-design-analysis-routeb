#!/bin/bash
for V in v13 v15; do
  W=/root/pr-bank0-$V
  echo "======== $V ========"
  [ -f $W/pr.log ] || { echo no_log; continue; }
  echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
  echo "VIOLS:"; grep -E "Number of violations" $W/pr.log | tail -4
  echo "SLACK:"; grep -A1 "PRE_DR_MAX\|PRE_DR_MIN\|POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null | grep worst
  echo "FILES:"; ls $W/routed.odb 2>/dev/null || echo none
  tail -2 $W/pr.log
done
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep openroad
