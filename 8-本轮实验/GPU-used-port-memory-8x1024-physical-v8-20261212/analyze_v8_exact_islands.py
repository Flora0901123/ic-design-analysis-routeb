"""Exact full-chip fabrication-layer antenna island scanner for 8x1024 V8 routed.odb."""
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

# Cache master gate areas per (master, pin) -> min single-transistor gate area estimate (LEF gate_area / 2 for mux2_1, or LEF gate_area)
master_ga = {}
for m in db.getLibs()[0].getMasters():
    mname = m.getName()
    for mt in m.getMTerms():
        if mt.getIoType() == "INPUT":
            am = mt.getDefaultAntennaModel() if hasattr(mt, "getDefaultAntennaModel") else None
            ga = am.getGateArea() if am is not None else []
            val = ga[0][0] if ga else 0.126
            master_ga[(mname, mt.getName())] = val

def analyze_net(net, debug_inst=None):
    w = net.getWire()
    if w is None:
        return []
    segs = []
    vias = []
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
            if op == odb.dbWireDecoder.POINT:
                nx, ny = dec.getPoint()
            else:
                nx, ny, _ = dec.getPoint_ext()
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

    prots = []
    gates = []
    for it in net.getITerms():
        ci = it.getInst()
        m = ci.getMaster().getName()
        bb = it.getBBox()
        box = (bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax())
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((ci.getName(), box))
        elif it.getIoType() == "INPUT":
            ox, oy = ci.getOrigin()
            ga = master_ga.get((m, it.getMTerm().getName()), 0.126)
            gates.append((ci.getName(), m, it.getMTerm().getName(), ox, oy, box, ga))

    def check_level(allowed_layers, top_layer):
        idx_segs = [s for s in segs if s[0] in allowed_layers]
        n = len(idx_segs)
        if n == 0:
            return []
        parent = list(range(n))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        def union(a, c):
            ra, rc = find(a), find(c)
            if ra != rc:
                parent[ra] = rc
        pad = 200
        for i in range(n):
            li, x1, y1, x2, y2, _ = idx_segs[i]
            for j in range(i + 1, n):
                lj, a1, b1, a2, b2, _ = idx_segs[j]
                if li == lj and x1 - pad <= a2 and x2 + pad >= a1 and y1 - pad <= b2 and y2 + pad >= b1:
                    union(i, j)
        for bl, tl, vx, vy in vias:
            if bl in allowed_layers and tl in allowed_layers:
                hb = [i for i, s in enumerate(idx_segs) if s[0] == bl and s[1]-400 <= vx <= s[3]+400 and s[2]-400 <= vy <= s[4]+400]
                ht = [i for i, s in enumerate(idx_segs) if s[0] == tl and s[1]-400 <= vx <= s[3]+400 and s[2]-400 <= vy <= s[4]+400]
                for i in hb:
                    for j in ht:
                        union(i, j)
        groups = defaultdict(list)
        for i in range(n):
            groups[find(i)].append(idx_segs[i])

        bad = []
        for comp in groups.values():
            L_top = sum(s[5] for s in comp if s[0] == top_layer)
            if L_top < 15.0:
                continue
            comp_m1 = [s for s in comp if s[0] == "met1"]
            if not comp_m1:
                continue
            def touches(box):
                bx1, by1, bx2, by2 = box
                for _, x1, y1, x2, y2, _ in comp_m1:
                    if x1 - 400 <= bx2 and x2 + 400 >= bx1 and y1 - 400 <= by2 and y2 + 400 >= by1:
                        return True
                return False
            c_prots = [p[0] for p in prots if touches(p[1])]
            c_gates = [g for g in gates if touches(g[5])]
            if debug_inst and any(g[0] == debug_inst for g in c_gates):
                print(f"  DEBUG {net.getName()} {top_layer} inst={debug_inst}: L_top={L_top:.1f} prots={c_prots} gates={[g[0] for g in c_gates]}")
            if not c_prots and c_gates:
                # OpenROAD-like ratio uses full LEF gate_area; Magic checks per-FET (half for mux2_1 A1)
                tot_ga_lef = sum(g[6] for g in c_gates)
                # Conservative: assume 0.5x gate area (single FET in Magic!)
                sidewall = 2.0 * L_top * THICK[top_layer]
                ratio_lef = sidewall / max(0.01, tot_ga_lef)
                ratio_magic_est = 2.0 * ratio_lef
                if ratio_magic_est >= 280.0:
                    bad.append({
                        "layer": top_layer,
                        "L_um": round(L_top, 1),
                        "n_gates": len(c_gates),
                        "ratio_lef": round(ratio_lef, 1),
                        "ratio_magic_est": round(ratio_magic_est, 1),
                        "gates": [(g[0], g[1], g[2], g[3], g[4]) for g in c_gates],
                    })
        return bad

    out = []
    out.extend(check_level({"met1"}, "met1"))
    out.extend(check_level({"met1", "met2"}, "met2"))
    out.extend(check_level({"met1", "met2", "met3"}, "met3"))
    return out

# Debug _25414_ on routeb_leaf_net_1_608105 first!
analyze_net(b.findNet("routeb_leaf_net_1_608105"), debug_inst="_25414_")

# Full scan
flagged = {}
for n in b.getNets():
    if n.getSigType() != "SIGNAL":
        continue
    res = analyze_net(n)
    if res:
        flagged[n.getName()] = res

print(f"\nTOTAL_FLAGGED_NETS(est>=280)={len(flagged)} TOTAL_ISLANDS={sum(len(v) for v in flagged.values())}")
for thr in (280, 320, 360, 400, 450, 500):
    fn = set()
    fi = 0
    f_leaf = 0
    for nm, isls in flagged.items():
        hits = [x for x in isls if x["ratio_magic_est"] >= thr]
        if hits:
            fn.add(nm)
            fi += len(hits)
            if nm.startswith("routeb_leaf_net_"):
                f_leaf += 1
    print(f"  ratio_magic_est >= {thr}: nets={len(fn):4d} (leaf={f_leaf:3d}, nonleaf={len(fn)-f_leaf:3d}), islands={fi:4d}, magic19_caught={len(magic_nets & fn)}/19")

missed = sorted(magic_nets - set(flagged.keys()))
print("MAGIC_MISSED_AT_280:", missed)
for nm in missed[:5]:
    # find which inst Magic flagged
    insts = [p["inst"] for p in magic_map["unique_net_gate_pairs"] if p["net"] == nm]
    print(f"Inspecting missed {nm} insts={insts}:")
    analyze_net(b.findNet(nm), debug_inst=insts[0])

# Save full island list for ratio_magic_est >= 320
open("v8-antenna-map-20261213/all_unprot_islands.json", "w").write(json.dumps(flagged, indent=2))
