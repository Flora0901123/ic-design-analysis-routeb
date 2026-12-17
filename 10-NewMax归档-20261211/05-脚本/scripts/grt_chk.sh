#!/bin/bash
W=/root/pr-bank0-v14
echo "=== GRT congestion summary ==="
grep -E "GRT-|Final congestion|overflow|congestion" $W/pr.log 2>/dev/null | tail -14
echo "=== pre-route slack ==="
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" $W/pr.log | grep worst
echo "=== detail progress ==="
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log)"
grep -E "Number of violations" $W/pr.log | tail -3
echo "=== v13 ==="
W2=/root/pr-bank0-v13
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W2/pr.log|tail -1) ITERS=$(grep -c 'Start [0-9]*th' $W2/pr.log) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W2/pr.log)"
grep -E "Number of violations" $W2/pr.log | tail -3
