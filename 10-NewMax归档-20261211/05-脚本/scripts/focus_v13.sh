#!/bin/bash
kill -9 119488 2>/dev/null
sleep 2
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm | grep openroad
echo "=== v13 detail ==="
W=/root/pr-bank0-v13
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
grep -E "Number of violations" $W/pr.log | tail -4
echo "GRT wirelength:"
grep -E "Total wirelength|Routed nets|Maximum degree" $W/pr.log | head -4
