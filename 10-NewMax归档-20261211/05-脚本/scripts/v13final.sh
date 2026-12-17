#!/bin/bash
W=/root/pr-bank0-v13
echo "PROC:"; ps -eo pid,etime,pcpu,comm | grep openroad || echo NONE
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
echo "ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log)"
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1)"
echo "=== violation curve ==="
grep -E "Number of violations" $W/pr.log
echo "=== files ==="
ls -la $W/routed.odb $W/routed.def $W/routed.v $W/route.drc $W/antenna.rpt 2>/dev/null || echo none
echo "=== slack ==="
grep -A1 "POST_DR_MAX\|POST_DR_MIN\|PRE_DR_MAX\|PRE_DR_MIN" $W/pr.log 2>/dev/null | grep worst
echo "=== errors ==="
grep -E "^Error|\[ERROR" $W/pr.log | head -3
echo "=== tail ==="
tail -6 $W/pr.log
