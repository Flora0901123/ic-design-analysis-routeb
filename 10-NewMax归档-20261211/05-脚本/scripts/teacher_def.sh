#!/bin/bash
L=/root/teacher_def.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== teacher rom-bank-00 DIEAREA ==="
zcat "$P/6_final.def.gz" 2>/dev/null | grep -E "^DIEAREA|^ROW |UNITS" | head -3
echo "=== component count ==="
zcat "$P/6_final.def.gz" 2>/dev/null | grep -c "COMPONENTS"
zcat "$P/6_final.def.gz" 2>/dev/null | sed -n '/^COMPONENTS/,/^END COMPONENTS/p' | wc -l
echo "=== teacher cell count ==="
zcat "$P/6_final.v.gz" 2>/dev/null | grep -c "sky130_fd_sc_hd__"
echo "=== teacher rom-bank module ==="
zcat "$P/6_final.v.gz" 2>/dev/null | head -3
echo "=== completion key metrics ==="
python3 -c "
import json;d=json.load(open('$P/completion.json'))
print(json.dumps({k:v for k,v in d.items() if k in ('route_metrics','status','design','platform')},indent=1)[:800])
" 2>/dev/null
} > $L 2>&1
cat $L
