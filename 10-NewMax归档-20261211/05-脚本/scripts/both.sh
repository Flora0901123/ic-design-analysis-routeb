#!/bin/bash
echo "=== v10 ==="
cd /root/pr-bank0
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' pr9.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"
grep -E "Number of violations" pr9.log | tail -3
echo "=== v11 ==="
cd /root/pr-bank0-v11
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr.log)"
grep -E "Number of violations" pr.log | tail -3
echo "LARGE=$(grep -c 'Large net' pr.log)"
echo "=== procs ==="
ps -eo pid,etime,pcpu,comm | grep openroad
