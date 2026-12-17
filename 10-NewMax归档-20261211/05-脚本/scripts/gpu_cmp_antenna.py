#!/usr/bin/env python3
import os, json, glob, re

B = "/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129"

def parse_antenna_rpt(path):
    """Return dict: net -> max partial area ratio, plus pin count."""
    if not os.path.exists(path):
        return None
    nets = {}
    cur = None
    pins = set()
    with open(path, errors="replace") as f:
        for line in f:
            m = re.match(r"Net:\s+(\S+)", line)
            if m:
                cur = m.group(1)
                nets.setdefault(cur, 0.0)
            m2 = re.match(r"\s*Pin:\s+(\S+)", line)
            if m2 and cur:
                pins.add((cur, m2.group(1)))
            m3 = re.search(r"Partial area ratio:\s+([0-9.]+)", line)
            if m3 and cur:
                v = float(m3.group(1))
                if v > nets[cur]:
                    nets[cur] = v
    return {"nets": nets, "pin_count": len(pins)}

rows = []
for d in sorted(glob.glob(os.path.join(B, "native-antenna-segmentation-*"))):
    v = os.path.basename(d)
    ep = os.path.join(d, "eco-proof.json")
    ar = os.path.join(d, "antenna-after.rpt")
    rec = {"version": v}
    if os.path.exists(ep):
        try:
            j = json.load(open(ep))
            rec["status"] = j.get("status")
            rec["router_drc"] = j.get("router_drc")
            rec["non_target_nets_changed"] = j.get("non_target_nets_changed")
            rec["setup_ns"] = j.get("estimated_setup_ns")
            rec["hold_ns"] = j.get("estimated_hold_ns")
            rec["seg_inst"] = j.get("cdl_segment_instances")
            rec["parent_sha"] = (j.get("parent_odb_sha256") or "")[:8]
            rec["new_sha"] = (j.get("new_odb_sha256") or "")[:8]
            rec["targets"] = [(t.get("net"), t.get("original_ratio"), t.get("layer")) for t in (j.get("targets") or [])]
        except Exception as e:
            rec["eco_err"] = str(e)
    pa = parse_antenna_rpt(ar)
    if pa:
        rec["ant_net_count"] = len(pa["nets"])
        rec["ant_pin_count"] = pa["pin_count"]
        rec["ant_worst"] = sorted(pa["nets"].items(), key=lambda x: -x[1])[:4]
    rows.append(rec)

print("=" * 100)
for r in rows:
    print(f"\n## {r['version']}")
    for k in ("status","router_drc","non_target_nets_changed","setup_ns","hold_ns","seg_inst","parent_sha","new_sha"):
        if k in r:
            print(f"  {k} = {r[k]}")
    if r.get("targets"):
        for t in r["targets"]:
            print(f"  TARGET {t[0]}  ratio={t[1]}  layer={t[2]}")
    if "ant_net_count" in r:
        print(f"  ANTENNA-AFTER: nets={r['ant_net_count']} pins={r['ant_pin_count']}")
        for n, v in r["ant_worst"]:
            print(f"     {n}  maxPartial={v}")
