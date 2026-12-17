#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads"
echo "=== openram dirs ==="
ls "$B/openram-b2b069c" 2>/dev/null | head -20
echo "=== rom related in openram ==="
ls "$B/openram-b2b069c" 2>/dev/null | grep -iE "rom|compiler"
echo "=== public-sram ==="
ls "$B/public-sram-reference-git-20261125" 2>/dev/null | head -15
echo "=== v16 status ==="
W=/root/pr-bank0-v16
echo "PROG=$(grep -oE 'Completing [0-9]+%' $W/pr.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE $W/pr.log) SIZE=$(stat -c%s $W/pr.log)"
grep -E "Number of violations" $W/pr.log|tail -2
