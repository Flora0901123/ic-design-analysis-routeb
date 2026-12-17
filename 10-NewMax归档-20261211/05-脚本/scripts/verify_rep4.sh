#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
V="$B/student-mini-v1-cpu-gpu/sources/data/golden/vectors.jsonl"
ls -la "$V" 2>/dev/null
python3 - <<'PY'
import json
p="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/data/golden/vectors.jsonl"
try:
    lines=[l for l in open(p,encoding="utf-8") if l.strip()]
    print("total", len(lines))
    for i in (0,290,330,670):
        d=json.loads(lines[i])
        print(i, {k:d.get(k) for k in ("id","kind","op","operator","expect_status","dma","selected","primitive") if k in d})
except Exception as e:
    print("ERR", e)
PY
