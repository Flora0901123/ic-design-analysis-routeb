#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== vectors.jsonl sample (first 3 lines, case ids) ==="
head -3 "$B/student-mini-v1-cpu-gpu/sources/data/golden/vectors.jsonl" 2>/dev/null | python3 -c "
import sys,json
for line in sys.stdin:
    try:
        d=json.loads(line)
        print({k:d[k] for k in list(d)[:8]})
    except: pass
" 2>/dev/null
echo "=== case id prefixes ==="
python3 -c "
import json
ids=[]
for line in open('$B/student-mini-v1-cpu-gpu/sources/data/golden/vectors.jsonl',errors='ignore'):
    try:
        d=json.loads(line); ids.append(d.get('case_id') or d.get('id') or '')
    except: pass
print('total',len(ids))
from collections import Counter
pref=Counter(x.rsplit('-',1)[0] if '-' in x else x for x in ids)
for k,v in list(pref.items())[:12]: print(k,v)
" 2>/dev/null
echo "=== CPU replay console status distribution ==="
grep -oE "status=[0-9]" "$B/8-本轮实验/CPU-promotion-audit/parent/console.log" 2>/dev/null | sort | uniq -c
