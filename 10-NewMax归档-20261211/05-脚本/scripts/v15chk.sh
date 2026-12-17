#!/bin/bash
W=/root/pr-bank0-v15
echo "PROC:"; ps -eo pid,etime,time,pcpu,comm | grep openroad || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
echo "ITER_STARTS=$(grep -c 'DRT-0195' $W/pr.log)"
echo "VIOL_TOTALS:"; grep -E "Number of violations" $W/pr.log
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1)"
echo "NOW=$(date '+%Y-%m-%d %H:%M:%S')"
echo "FILES:"; ls -la $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null||echo none
echo "SLACK:"; grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
echo "ERR=$(grep -cE '^Error|\[ERROR' $W/pr.log)"
echo "TAIL:"; tail -5 $W/pr.log
