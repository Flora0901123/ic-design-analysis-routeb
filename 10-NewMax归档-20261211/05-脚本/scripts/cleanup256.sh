#!/bin/bash
kill -9 127836 128175 129409 2>/dev/null
sleep 2
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm|grep openroad
echo "=== 256-bank ==="
W=/root/pr-bank256
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr2.log|tail -1) DONE=$(grep -c BANK256_DONE $W/pr2.log) ITERS=$(grep -c 'DRT-0195' $W/pr2.log)"
grep -E "Number of violations" $W/pr2.log
echo "SIZE=$(stat -c%s $W/pr2.log) MTIME=$(stat -c %y $W/pr2.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
