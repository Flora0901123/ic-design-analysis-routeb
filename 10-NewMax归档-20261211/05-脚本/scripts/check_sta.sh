#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$B/9-GPU复现/tools/opensta-f8e13cb"
ls -la "$S" 2>/dev/null | head -10
for cand in "$S/bin/sta" "$S/usr/bin/sta" "$S/sta"; do
  [ -x "$cand" ] && echo "FOUND $cand"
done
find "$S" -maxdepth 3 -name 'sta' -type f 2>/dev/null | head -3
