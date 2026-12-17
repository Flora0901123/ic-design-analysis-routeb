#!/bin/bash
W=/root/pr-bank0-v15
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
echo "SIZE=$(stat -c%s $W/pr.log) MTIME=$(stat -c %y $W/pr.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
grep -E "Number of violations" $W/pr.log | tail -2
ls $W/routed.odb 2>/dev/null && echo ODB_OK
ps -o pid,etime,time,pcpu,comm -p 120314 2>/dev/null || echo PROC_GONE
