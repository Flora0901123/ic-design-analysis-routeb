#!/bin/bash
for V in v13 v15; do
  W=/root/pr-bank0-$V
  echo "=== $V GRT ==="
  grep -E "GRT-0303|Global routing runtime|Final congestion|congestion iterations|overflow|GRT-0096|GRT-0014|GRT-0112" $W/pr.log 2>/dev/null | head -10
  echo "--- congestion report block ---"
  grep -A8 "Final congestion report" $W/pr.log 2>/dev/null | head -10
done
