#!/bin/bash
echo "=== 128-bank (180x180, 437 cells) ==="
W=/root/pr-bank128
echo "DONE=$(grep -c BANK128_DONE $W/pr.log) ITERS=$(grep -c 'DRT-0195' $W/pr.log) PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
grep -E "Number of violations" $W/pr.log
ls -la $W/routed.odb $W/route.drc $W/antenna.rpt 2>/dev/null || echo no_files
grep -A1 "POST_DR_MAX\|POST_DR_MIN" $W/pr.log 2>/dev/null|grep worst
echo "=== 256-bank (250x250, 938 cells) ==="
W2=/root/pr-bank256
echo "DONE=$(grep -c BANK256_DONE $W2/pr2.log) ITERS=$(grep -c 'DRT-0195' $W2/pr2.log) PROG=$(grep -oE 'Completing [0-9]+%' $W2/pr2.log|tail -1)"
grep -E "Number of violations" $W2/pr2.log
ls -la $W2/routed.odb $W2/route.drc $W2/antenna.rpt 2>/dev/null || echo no_files
echo "=== procs ==="; ps -eo pid,etime,pcpu,comm|grep openroad
