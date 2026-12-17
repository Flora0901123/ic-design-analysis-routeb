#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== find vectors/jsonl ==="
ls -la "$B/student-mini-v1-cpu-gpu/sources/data/" 2>/dev/null | head -8
ls -la "$B/student-mini-v1-cpu-gpu/sources/data/golden/" 2>/dev/null | head -8
echo "=== console.log sample lines by status ==="
for s in 0 1 5; do
  echo "--- status=$s ---"
  grep "status=$s " "$B/8-本轮实验/CPU-promotion-audit/parent/console.log" 2>/dev/null | head -1
done
echo "=== inputs.bin size ==="
find "$B/8-本轮实验/CPU-promotion-audit" -name "inputs.bin" 2>/dev/null | head -3 | while read f; do ls -la "$f"; done
