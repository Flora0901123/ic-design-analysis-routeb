#!/bin/bash
W=/root/pr-bank0-v16
echo "=== PROC ==="; ps -eo pid,etime,time,pcpu,comm|grep openroad||echo NONE
echo "=== STATUS ==="
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
echo "=== VIOLATION TOTALS ==="
grep -E "Number of violations" $W/pr.log
echo "=== FILES ==="
ls -la $W/routed.odb $W/routed.def $W/routed.v $W/route.drc $W/antenna.rpt 2>/dev/null||echo none
echo "=== SLACK ==="
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN\|POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep -E "worst|DR"
echo "=== ERR ==="; grep -E "^Error|\[ERROR" $W/pr.log|head -3
echo "=== TAIL ==="; tail -5 $W/pr.log
