#!/bin/bash
L=/root/abstract_ls.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== abstract dir ==="
ls -la "$P/abstract" 2>/dev/null
echo "=== config dir ==="
ls -la "$P/config" 2>/dev/null
echo "=== gds/lef/lib anywhere in bank ==="
find "$P" -maxdepth 2 \( -name "*.lef" -o -name "*.gds*" -o -name "*.lib" \) 2>/dev/null
echo "=== completion.json full keys ==="
python3 -c "
import json;d=json.load(open('$P/completion.json'))
print(list(d.keys()))
print(json.dumps(d,indent=1)[:1200])
" 2>/dev/null
} > $L 2>&1
cat $L
