#!/bin/bash
L=/root/tlayers.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== signal routing layer usage (NETS segment) ==="
zcat "$P/6_final.def.gz" 2>/dev/null | sed -n '/^NETS /,/^END NETS/p' | grep -oE "^ *\+ LAYER [a-z0-9]+|^ *NEW [a-z0-9]+" | sed 's/^ *//' | sort | uniq -c | sort -rn | head -12
echo "=== TOTAL wire length per layer (if present) ==="
zcat "$P/6_final.def.gz" 2>/dev/null | grep -E "^ *\+ LAYER (li1|met[1-5])" -o | sort | uniq -c | head -10
echo "=== via types ==="
zcat "$P/6_final.def.gz" 2>/dev/null | grep -oE "via[0-9]|via2|via3|via4" | sort | uniq -c | head -8
} > $L 2>&1
cat $L
