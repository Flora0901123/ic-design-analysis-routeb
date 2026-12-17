#!/usr/bin/env python3
import re, sys, json
GATE = "/root/gate_1000fix_run.log"
RTL_DIR = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/20261029T053512179194Z-cpu-baseline"
import glob, os
rtl_candidates = [os.path.join(RTL_DIR, f) for f in ("console.log", "run.log")]
RTL = next((p for p in rtl_candidates if os.path.exists(p)), None)

PAT = re.compile(
    r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=0:(\d+) instructions=0:(\d+)"
    r" ibus_bytes=0:(\d+) dbus_bytes=0:(\d+) dma_bytes=0:(\d+)"
    r" primitive=(-?\d+) bits=([0-9a-fA-F,]*)\s*selected=(\S*)")

def parse(path):
    recs = {}
    if not path or not os.path.exists(path):
        return recs
    for ln in open(path, encoding='utf-8', errors='ignore'):
        m = PAT.search(ln)
        if m:
            o = int(m.group(1))
            recs[o] = dict(status=int(m.group(2)), cycles=int(m.group(3)),
                           instructions=int(m.group(4)), ibus=int(m.group(5)),
                           dbus=int(m.group(6)), dma=int(m.group(7)),
                           primitive=int(m.group(8)), bits=m.group(9), selected=m.group(10))
    return recs

g = parse(GATE); r = parse(RTL)
print("GATE=%d RTL=%d (RTL file=%s)" % (len(g), len(r), RTL))
common = sorted(set(g) & set(r))
mism = []
for o in common:
    if g[o] != r[o]:
        diff = {k: (g[o][k], r[o][k]) for k in g[o] if g[o][k] != r[o][k]}
        mism.append((o, diff))
print("COMMON=%d MISMATCH=%d" % (len(common), len(mism)))
for o, d in mism[:8]:
    print("  MISMATCH ordinal=%d %s" % (o, d))
FIELDS = ["status","cycles","instructions","ibus","dbus","dma","primitive","bits","selected"]
print("PER_FIELD_MISMATCH:", {f: sum(1 for o in common if g[o][f]!=r[o][f]) for f in FIELDS})
REP = [0, 290, 330, 670]
print("\n=== 4 REPRESENTATIVE CASES ===")
for o in REP:
    if o in g and o in r:
        same = g[o] == r[o]
        print(f"ordinal={o}: {'MATCH' if same else 'DIFF'}")
        print(f"  gate: status={g[o]['status']} cycles={g[o]['cycles']} instr={g[o]['instructions']} "
              f"prim={g[o]['primitive']} bits_len={len(g[o]['bits'].split(',')) if g[o]['bits'] else 0} sel={g[o]['selected']}")
        print(f"  rtl : status={r[o]['status']} cycles={r[o]['cycles']} instr={r[o]['instructions']} "
              f"prim={r[o]['primitive']} bits_len={len(r[o]['bits'].split(',')) if r[o]['bits'] else 0} sel={r[o]['selected']}")
    else:
        print(f"ordinal={o}: MISSING gate={o in g} rtl={o in r}")
out = dict(gate_count=len(g), rtl_count=len(r), common=len(common), mismatch=len(mism),
           per_field={f: sum(1 for o in common if g[o][f]!=r[o][f]) for f in FIELDS},
           rep_cases={str(o): (g.get(o)==r.get(o)) for o in REP},
           gocycles_sum=sum(g[o]['cycles'] for o in common),
           rtlcycles_sum=sum(r[o]['cycles'] for o in common))
open("/root/compare_full_1000.json","w").write(json.dumps(out, indent=1))
print("\nJSON_WRITTEN")
