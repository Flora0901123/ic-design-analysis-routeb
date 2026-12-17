#!/bin/bash
L=/root/tb_cfg.txt
P="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00"
{
echo "=== rom-bank-00 ls ==="
ls -la "$P" 2>/dev/null | head -20
echo "=== config.mk ==="
cat "$P/config/config.mk" 2>/dev/null | head -40
echo "=== completion.json metrics ==="
python3 -c "
import json
d=json.load(open('$P/completion.json'))
def walk(o,p=''):
    if isinstance(o,dict):
        for k,v in o.items():
            if isinstance(v,(dict,list)): walk(v,p+'/'+k)
            else:
                if any(x in k for x in ['violation','drc','slack','antenna','area','utilization','count']): print(p+'/'+k,'=',v)
walk(d)
" 2>/dev/null | head -30
} > $L 2>&1
cat $L
