"""Exact Magic 8.3 rev306 single-FET antenna island predictor on 8x1024 V8 routed.odb.
Fixes both bugs from earlier scripts:
  1. Connects stacked mcon+via1 vias even when no met1 segment exists at the pin!
  2. Uses Magic's single-FET gate area (0.063 um^2 for mux2_1 A1; LEF_ga/2 generally) WITHOUT
     summing other gates on the island, matching Magic's exact observed ratios (e.g. 859.6 vs 69.1)!"""
import json, odb
from collections import defaultdict

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

magic_map = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
magic_pairs = {(p["net"], p["inst"]): p for p in magic_map["unique_net_gate_pairs"]}
magic_nets = set(magic_map["unique_nets"])

THICK = {"met1": 0.36, "met2": 0.36, "met3": 0.845, "met4": 0.845}

master_ga = {}
for m in db.getLibs()[0].getMasters():
    mname = m.getName()
    for mt in m.getMTerms():
        if mt.getIoType() == "INPUT":
            am = mt.getDefaultAntennaModel() if hasattr(mt, "getDefaultAntennaModel") else None
            ga = am.getGateArea() if am is not None else []
            val = ga[0][0] if ga else 0.126
            master_ga[(mname, mt.getName())] = val

def analyze_net_magic(net):
    w = net.getWire()
    if w is None:
        return []
    segs = []  # (layer, x1, y1, x2, y2, L_um)
    vias = []  # (bot, top, x, y)
    dec = odb.dbWireDecoder()
    dec.begin(w)
    cur_layer = None
    px = py = None
    while True:
        op = dec.next()
        if op == odb.dbWireDecoder.END_DECODE:
            break
        elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
            cur_layer = dec.getLayer().getName()
            px = py = None
        elif op in (odb.dbWireDecoder.POINT, odb.dbWireDecoder.POINT_EXT):
            nx, ny = dec.getPoint() if op == odb.dbWireDecoder.POINT else dec.getPoint_ext()[:2]
            if px is not None and cur_layer in THICK:
                L = (abs(nx - px) + abs(ny - py)) / dbu
                if L > 0:
                    segs.append((cur_layer, min(px, nx), min(py, ny), max(px, nx), max(py, ny), L))
            px, py = nx, ny
        elif op == odb.dbWireDecoder.VIA:
            v = dec.getVia()
            if px is not None:
                vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))
        elif op == odb.dbWireDecoder.TECH_VIA:
            v = dec.getTechVia()
            if px is not None:
                vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))

    if not segs:
        return []

    prots = []  # (name, x1, y1, x2, y2)
    gates = []  # (inst_name, mname, pin_name, ox, oy, x1, y1, x2, y2, single_fet_ga)
    for it in net.getITerms():
        ci = it.getInst()
        m = ci.getMaster().getName()
        bb = it.getBBox()
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((ci.getName(), bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
        elif it.getIoType() == "INPUT":
            ox, oy = ci.getOrigin()
            ga = master_ga.get((m, it.getMTerm().getName()), 0.126)
            gates.append((ci.getName(), m, it.getMTerm().getName(), ox, oy, bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax(), ga * 0.5))

    def check_level(allowed_layers, top_layer):
        # Nodes = segments on allowed_layers PLUS vias whose both layers are in allowed_layers or (li1, met1)
        idx_segs = [s for s in segs if s[0] in allowed_layers]
        if not idx_segs:
            return []
        idx_vias = [v for v in vias if (v[0] in allowed_layers and v[1] in allowed_layers) or (v[0] == "li1" and v[1] == "met1")]
        ns = len(idx_segs)
        nv = len(idx_vias)
        parent = list(range(ns + nv))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        def union(a, c):
            ra, rc = find(a), find(c)
            if ra != rc:
                parent[ra] = rc
        pad = 250
        for i in range(ns):
            li, x1, y1, x2, y2, _ = idx_segs[i]
            for j in range(i + 1, ns):
                lj, a1, b1, a2, b2, _ = idx_segs[j]
                if li == lj and x1 - pad <= a2 and x2 + pad >= a1 and y1 - pad <= b2 and y2 + pad >= b1:
                    union(i, j)
        # Connect vias to touching segments on bot or top layer
        for vi, (bl, tl, vx, vy) in enumerate(idx_vias):
            vnode = ns + vi
            for i, (li, x1, y1, x2, y2, _) in enumerate(idx_segs):
                if (li == bl or li == tl) and x1 - 400 <= vx <= x2 + 400 and y1 - 400 <= vy <= y2 + 400:
                    union(vnode, i)
        # Connect stacked vias sharing (x, y) and a common layer!
        for vi in range(nv):
            bl1, tl1, x1, y1 = idx_vias[vi]
            for vj in range(vi + 1, nv):
                bl2, tl2, x2, y2 = idx_vias[vj]
                if abs(x1 - x2) <= 400 and abs(y1 - y2) <= 400 and (tl1 == bl2 or tl2 == bl1 or bl1 == bl2 or tl1 == tl2):
                    union(ns + vi, ns + vj)

        groups_s = defaultdict(list)
        groups_v = defaultdict(list)
        for i in range(ns):
            groups_s[find(i)].append(idx_segs[i])
        for vi in range(nv):
            groups_v[find(ns + vi)].append(idx_vias[vi])

        bad = []
        for root, comp_s in groups_s.items():
            L_top = sum(s[5] for s in comp_s if s[0] == top_layer)
            if L_top < 12.0:
                continue
            comp_m1 = [s for s in comp_s if s[0] == "met1"]
            comp_mcon = [v for v in groups_v.get(root, []) if v[0] == "li1" and v[1] == "met1"]
            def touches(bx1, by1, bx2, by2):
                for _, x1, y1, x2, y2, _ in comp_m1:
                    if x1 - 400 <= bx2 and x2 + 400 >= bx1 and y1 - 400 <= by2 and y2 + 400 >= by1:
                        return True
                for _, _, vx, vy in comp_mcon:
                    if bx1 - 400 <= vx <= bx2 + 400 and by1 - 400 <= vy <= by2 + 400:
                        return True
                return False
            c_prots = [p[0] for p in prots if touches(p[1], p[2], p[3], p[4])]
            if c_prots:
                continue
            c_gates = [g for g in gates if touches(g[5], g[6], g[7], g[8])]
            if not c_gates:
                continue
            min_ga = min(g[9] for g in c_gates)
            sidewall = 2.0 * L_top * THICK[top_layer]
            ratio_est = sidewall / max(0.01, min_ga)
            if ratio_est >= 300.0:
                # Choose median gate coordinate on this island for local diode placement
                xs = sorted(g[3] for g in c_gates)
                ys = sorted(g[4] for g in c_gates)
                bad.append({
                    "layer": top_layer,
                    "L_um": round(L_top, 1),
                    "ratio_est": round(ratio_est, 1),
                    "n_gates": len(c_gates),
                    "rep_gate": c_gates[0][0],
                    "rep_master": c_gates[0][1],
                    "rep_xy": [xs[len(xs)//2], ys[len(ys)//2]],
                    "gates": [g[0] for g in c_gates],
                })
        return bad

    out = []
    out.extend(check_level({"met1"}, "met1"))
    out.extend(check_level({"met1", "met2"}, "met2"))
    out.extend(check_level({"met1", "met2", "met3"}, "met3"))
    return out

flagged = {}
for n in b.getNets():
    if n.getSigType() != "SIGNAL":
        continue
    res = analyze_net_magic(n)
    if res:
        flagged[n.getName()] = res

print(f"TOTAL_FLAGGED(>=300): nets={len(flagged)} islands={sum(len(v) for v in flagged.values())}")
for thr in (300, 350, 380, 400, 450):
    fn = set()
    fi = 0
    fl = 0
    fnl = 0
    for nm, isls in flagged.items():
        h = [x for x in isls if x["ratio_est"] >= thr]
        if h:
            fn.add(nm)
            fi += len(h)
            if nm.startswith("routeb_leaf_net_"):
                fl += 1
            else:
                fnl += 1
    # Check exact (net, inst) pair catch too!
    pair_caught = 0
    for (mn, mi) in magic_pairs:
        if mn in flagged and any(x["ratio_est"] >= thr and mi in x["gates"] for x in flagged[mn]):
            pair_caught += 1
    print(f"  thr={thr}: nets={len(fn):4d} (leaf={fl:3d}, nonleaf={fnl:4d}) islands={fi:4d} magic_nets={len(magic_nets & fn)}/19 magic_pairs={pair_caught}/19")

print("\nCHECK ALL 19 MAGIC PAIRS:")
for item in magic_map["unique_net_gate_pairs"]:
    mn, mi, mrat, mpl = item["net"], item["inst"], item["max_ratio"], item["planes"]
    hits = [x for x in flagged.get(mn, []) if mi in x["gates"]]
    print(f"  {mn:26s} {mi:8s} magic={mrat:6.1f}({mpl}) -> pred={[(h['layer'], h['L_um'], h['ratio_est'], h['n_gates']) for h in hits]}")
