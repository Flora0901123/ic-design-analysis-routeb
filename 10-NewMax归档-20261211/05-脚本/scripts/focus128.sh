#!/bin/bash
kill -9 129556 2>/dev/null
sleep 2
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep openroad
echo "=== 128-bank ==="
W=/root/pr-bank128
echo "DONE=$(grep -c BANK128_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
grep -E "Number of violations" $W/pr.log
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
