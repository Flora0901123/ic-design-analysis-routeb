#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/20261029T053512179194Z-cpu-baseline"
echo "=== console.log 存在 ==="
ls -la "$D/console.log" 2>/dev/null
echo "=== ordinal 0 ==="
grep -m1 "ordinal=0 " "$D/console.log" 2>/dev/null | head -c 400
echo ""
echo "=== ordinal 290 ==="
grep -m1 "ordinal=290 " "$D/console.log" 2>/dev/null | head -c 400
echo ""
echo "=== ordinal 330 ==="
grep -m1 "ordinal=330 " "$D/console.log" 2>/dev/null | head -c 400
echo ""
echo "=== ordinal 670 ==="
grep -m1 "ordinal=670 " "$D/console.log" 2>/dev/null | head -c 400
echo ""
echo "=== vectors.jsonl 定位 ==="
find "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources" -maxdepth 4 -name "vectors.jsonl" 2>/dev/null | head -3
