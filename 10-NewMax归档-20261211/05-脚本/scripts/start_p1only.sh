#!/bin/bash
set -u
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-P1-only-full-replay-20261118"
LOG="$D/run-20261210.log"
cd "$D" || { echo "cd failed: $D" >> "$LOG"; exit 1; }
echo "=== start $(date -Is) ===" >> "$LOG"
python3 run.py >> "$LOG" 2>&1
rc=$?
echo "=== exit rc=$rc $(date -Is) ===" >> "$LOG"
