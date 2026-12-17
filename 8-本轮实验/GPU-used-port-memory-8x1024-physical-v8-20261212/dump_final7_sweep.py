"""Final sweep: dump ALL remaining unprotected islands on:
  1. All 7 exact Magic violations (with TRUE pins: clknet_leaf_57_clk1 & _03645_ for the 2 dfxtp_1!)
  2. All remaining routeb_leaf_net_* islands with cum_R >= 280
  3. Any clknet_leaf_* or inverted-clock leaf net (fanout <= 32, driving dfxtp CLK) with unprotected met1/met12 cum_R >= 350!"""
import json, odb
from collections import defaultdict

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

master_ga = {}
for m in db.getLibs()[0].getMasters():
    mname = m.getName()
    for mt in m.getMTerms():
        if mt.getIoType() == "INPUT":
            am = mt.getDefaultAntennaModel() if hasattr(mt, "getDefaultAntennaModel") else None
            ga = am.getGateArea() if am is not None else []
            master_ga[(mname, mt.getName())] = ga[0][0] if ga else 0.126

def get_unprot(net, thr):
    w = net.getWire()
    if w is None: return []
    segs, vias = [], []
    dec = odb.dbWireDecoder(); dec.begin(w)
    cur_layer = None; px = py = None
    while True:
        op = dec.next()
        if op == odb.dbWireDecoder.END_DECODE: break
        elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
            cur_layer = dec.getLayer().getName(); px = py = None
        elif op in (odb.dbWireDecoder.POINT, odb.dbWireDecoder.POINT_EXT):
            nx, ny = dec.getPoint() if op == odb.dbWireDecoder.POINT else dec.getPoint_ext()[:2]
            if px is not None and cur_layer in ("met1", "met2"):
                L = (abs(nx-px) + abs(ny-py)) / dbu
                if L > 0: segs.append((cur_layer, min(px,nx), min(py,ny), max(px,nx), max(py,ny), L))
            px, py = nx, ny
        elif op == odb.dbWireDecoder.VIA:
            v = dec.getVia()
            if px is not None: vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))
        elif op == odb.dbWireDecoder.TECH_VIA:
            v = dec.getTechVia()
            if px is not None: vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))
    if not segs: return []
    prots, gates = [], []
    for it in net.getITerms():
        ci = it.getInst(); m = ci.getMaster().getName(); bb = it.getBBox()
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
        elif it.getIoType() == "INPUT":
            ox, oy = ci.getOrigin()
            ga = master_ga.get((m, it.getMTerm().getName()), 0.126)
            gates.append((ci.getName(), ox, oy, bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax(), ga))
    out = []
    for tag, allowed in [("met1", {"met1"}), ("met12", {"met1", "met2"})]:
        idx_s = [s for s in segs if s[0] in allowed]
        if not idx_s: continue
        idx_v = [v for v in vias if (v[0] in allowed and v[1] in allowed) or (v[0]=="li1" and v[1]=="met1")]
        ns, nv = len(idx_s), len(idx_v)
        par = list(range(ns + nv))
        def find(x):
            while par[x] != x: par[x] = par[par[x]]; x = par[x]
            return x
        def uni(a, c):
            ra, rc = find(a), find(c)
            if ra != rc: par[ra] = rc
        for i in range(ns):
            li, x1, y1, x2, y2, _ = idx_s[i]
            for j in range(i+1, ns):
                lj, a1, b1, a2, b2, _ = idx_s[j]
                if li == lj and x1-250<=a2 and x2+250>=a1 and y1-250<=b2 and y2+250>=b1: uni(i, j)
        for vi, (bl, tl, vx, vy) in enumerate(idx_v):
            for i, (li, x1, y1, x2, y2, _) in enumerate(idx_s):
                if (li==bl or li==tl) and x1-400<=vx<=x2+400 and y1-400<=vy<=y2+400: uni(ns+vi, i)
        for vi in range(nv):
            bl1, tl1, x1, y1 = idx_v[vi]
            for vj in range(vi+1, nv):
                bl2, tl2, x2, y2 = idx_v[vj]
                if abs(x1-x2)<=400 and abs(y1-y2)<=400 and ({bl1,tl1} & {bl2,tl2}): uni(ns+vi, ns+vj)
        gs, gv = defaultdict(list), defaultdict(list)
        for i in range(ns): gs[find(i)].append(idx_s[i])
        for vi in range(nv): gv[find(ns+vi)].append(idx_v[vi])
        for root, cs in gs.items():
            L_tot = sum(s[5] for s in cs)
            if L_tot < 30.0: continue
            cm1 = [s for s in cs if s[0] == "met1"]
            cmcon = [v for v in gv.get(root, []) if v[0]=="li1" and v[1]=="met1"]
            def touches(bx1, by1, bx2, by2):
                for _, x1, y1, x2, y2, _ in cm1:
                    if x1-400<=bx2 and x2+400>=bx1 and y1-400<=by2 and y2+400>=by1: return True
                for _, _, vx, vy in cmcon:
                    if bx1-400<=vx<=bx2+400 and by1-400<=vy<=by2+400: return True
                return False
            if any(touches(*p) for p in prots): continue
            cg = [g for g in gates if touches(g[3], g[4], g[5], g[6])]
            if not cg: continue
            R = (2.0 * L_tot * 0.36) / max(0.01, min(g[7] for g in cg))
            if R >= thr:
                cg_s = sorted(cg, key=lambda g: (g[1], g[2]))
                rep = cg_s[len(cg_s)//2]
                out.append({"net": net.getName(), "inst": rep[0], "x": int(rep[1]), "y": int(rep[2]), "ratio": round(R, 1), "level": tag})
    return out

exact7 = [
    {"net": "routeb_leaf_net_5_368350", "inst": "_25010_", "x": 1131600, "y": 625600, "src": "magic7"},
    {"net": "routeb_leaf_net_0_1129",   "inst": "_28399_", "x": 787520,  "y": 212160, "src": "magic7"},
    {"net": "routeb_leaf_net_7_64461",  "inst": "_25952_", "x": 1000960, "y": 114240, "src": "magic7"},
    {"net": "routeb_leaf_net_5_80332",  "inst": "_26498_", "x": 833520,  "y": 146880, "src": "magic7"},
    {"net": "net602",                   "inst": "_36261_", "x": 454480,  "y": 658240, "src": "magic7"},
    {"net": "clknet_leaf_57_clk1",      "inst": "_55755_", "x": 1057080, "y": 1060800, "src": "magic7_clk"},
    {"net": "_03645_",                  "inst": "_51058_", "x": 718520,  "y": 592960, "src": "magic7_clk"},
]

leaf_extra = []
clk_leaf_extra = []
for n in b.getNets():
    nm = n.getName()
    if nm.startswith("routeb_leaf_net_"):
        leaf_extra.extend(get_unprot(n, 280.0))
    elif nm.startswith("clknet_leaf_"):
        clk_leaf_extra.extend(get_unprot(n, 350.0))

merged = {}
for t in leaf_extra + clk_leaf_extra:
    merged[(t["net"], t["inst"])] = t
for t in exact7:
    merged[(t["net"], t["inst"])] = t

targets = list(merged.values())
uniq_nets = sorted({t["net"] for t in targets})
print(f"EXACT7=7  LEAF_EXTRA(>=280)={len(leaf_extra)}  CLK_LEAF_EXTRA(>=350)={len(clk_leaf_extra)}  TOTAL_DIODES={len(targets)}  UNIQ_NETS={len(uniq_nets)}")
for t in clk_leaf_extra:
    print("  CLK_LEAF_EXTRA:", t)
open("v8-antenna-map-20261213/final7_plus_sweep.json", "w").write(json.dumps({"targets": targets, "unique_nets": uniq_nets}, indent=2))
