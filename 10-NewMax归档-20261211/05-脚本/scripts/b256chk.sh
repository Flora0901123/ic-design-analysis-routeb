#!/bin/bash
W=/root/pr-bank256
echo "DONE=$(grep -c BANK256_DONE $W/pr2.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr2.log|tail -1)"
echo "SIZE=$(stat -c%s $W/pr2.log) MTIME=$(stat -c %y $W/pr2.log|cut -d. -f1) NOW=$(date '+%H:%M:%S')"
grep -E "Number of violations" $W/pr2.log|tail -3
ls $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null||echo no_files
grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr2.log 2>/dev/null|grep worst
grep -cE "^Error|\[ERROR" $W/pr2.log
