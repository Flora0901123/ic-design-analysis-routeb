#!/bin/bash
python3 - <<'PY'
import json, collections
p="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/vectors.jsonl"
lines=[l for l in open(p,encoding="utf-8") if l.strip()]
d0=json.loads(lines[0])
print("case0:", json.dumps(d0.get("case"))[:200])
for i in (0,290,330,670):
    d=json.loads(lines[i])
    c=d.get("case")
    cs = c if isinstance(c,str) else json.dumps(c)[:120]
    print(i, "case=", cs, "seed=", d.get("seed"))
# 统计 case 分布
cnt=collections.Counter()
for l in lines:
    d=json.loads(l); c=d.get("case")
    key = c if isinstance(c,str) else (c.get("op") if isinstance(c,dict) else str(c))
    cnt[str(key)]+=1
print("dist", dict(list(cnt.items())[:10]))
PY
