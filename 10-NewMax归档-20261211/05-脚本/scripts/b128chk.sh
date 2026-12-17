#!/bin/bash
W=/root/pr-bank128
echo "DONE=$(grep -c BANK128_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
grep -E "Number of violations" $W/pr.log
ls $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null||echo no_files
grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
echo "--- 256-bank for reference ---"
grep -E "Number of violations" /root/pr-bank256/pr2.log|tail -2
