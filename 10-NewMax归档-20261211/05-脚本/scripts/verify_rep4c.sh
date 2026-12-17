#!/bin/bash
V="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/vectors.jsonl"
ls -la "$V" 2>/dev/null
python3 - <<'PY'
import json
p="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/vectors.jsonl"
lines=[l for l in open(p,encoding="utf-8") if l.strip()]
print("total", len(lines))
d0=json.loads(lines[0])
print("keys", list(d0.keys()))
for i in (0,290,330,670):
    d=json.loads(lines[i])
    print(i, {k:d.get(k) for k in d0.keys() if k in ("op","operator","kind","name","dma","expect_status","p","phase")})
PY
