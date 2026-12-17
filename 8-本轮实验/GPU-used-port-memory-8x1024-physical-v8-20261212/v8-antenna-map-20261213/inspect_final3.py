import json, odb
from pathlib import Path

O = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212")
db = odb.dbDatabase.create()
odb.read_db(db, str(O / "routed.odb"))
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()

# 1. Inspect the 3 violating nets in detail
target_nets = [
    ("routeb_leaf_net_6_144401", "_28145_"),
    ("routeb_leaf_net_5_288345", "_22738_"),
    ("routeb_leaf_net_7_784506", "_22608_"),
]
for nname, iname in target_nets:
    net = blk.findNet(nname)
    inst = blk.findInst(iname)
    ibb = inst.getBBox()
    diodes = []
    drivers = []
    gates = []
    for it in net.getITerms():
        m = it.getInst().getMaster().getName()
        bb = it.getBBox()
        cx, cy = (bb.xMin()+bb.xMax())//2, (bb.yMin()+bb.yMax())//2
        if "diode" in m:
            diodes.append((it.getInst().getName(), cx, cy, abs(cx - ibb.xMin())/dbu, abs(cy - ibb.yMin())/dbu))
        elif it.getIoType() == "OUTPUT":
            drivers.append((it.getInst().getName(), m, cx, cy))
        else:
            gates.append((it.getInst().getName(), it.getMTerm().getName(), cx, cy))
    print(f"=== {nname} target={iname} ({ibb.xMin()},{ibb.yMin()}) ===")
    print(f"  drivers({len(drivers)}): {drivers}")
    print(f"  diodes({len(diodes)}): {diodes}")
    print(f"  gates({len(gates)}): {gates[:6]}")

# 2. Scan cumulative met1 and met1+met2 unprotected islands on ALL routeb_leaf_net_*
# Exact union-find over metal segments + vias + iterms
LAYER_P_PER_UM = {"met1": 1.12, "met2": 1.12, "met3": 1.72, "met4": 1.72}
GATE_AREA_UM2 = 0.126  # sky130_fd_sc_hd__mux2_1 A1 conservative gate area

def scan_net(net):
    w = net.getWire()
    if w is None:
        return []
    # Collect segments (layer, x1,y1,x2,y2, len_um) and vias (bot, top, x, y)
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
            if px is not None and cur_layer in LAYER_P_PER_UM:
                length_um = (abs(nx - px) + abs(ny - py)) / dbu
                segs.append((cur_layer, min(px, nx), min(py, ny), max(px, nx), max(py, ny), length_um))
            px, py = nx, ny
        elif op in (odb.dbWireDecoder.VIA, odb.dbWireDecoder.TECH_VIA):
            if px is not None:
                v = dec.getVia() if op == odb.dbWireDecoder.VIA else dec.getTechVia()
                b = v.getBottomLayer().getName()
                t = v.getTopLayer().getName()
                vias.append((b, t, px, py))
                # next layer becomes the other end
                cur_layer = t if cur_layer == b else b
    # Pins
    pins = []
    for it in net.getITerms():
        bb = it.getBBox()
        m = it.getInst().getMaster().getName()
        kind = "DIFF" if ("diode" in m or it.getIoType() == "OUTPUT") else "GATE"
        pins.append((kind, it.getInst().getName(), it.getMTerm().getName(), bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))

    hits = []
    for max_lvl, allowed_layers, allowed_vias in [
        ("met1", {"met1"}, set()),
        ("met12", {"met1", "met2"}, {("met1", "met2"), ("met2", "met1")}),
    ]:
        # Build union-find over segs + pins + vias
        sub_segs = [s for s in segs if s[0] in allowed_layers]
        sub_vias = [v for v in vias if (v[0], v[1]) in allowed_vias]
        nS = len(sub_segs)
        nP = len(pins)
        parent = list(range(nS + nP))
        def find(a):
            while parent[a] != a:
                parent[a] = parent[parent[a]]
                a = parent[a]
            return a
        def union(a, b):
            ra, rb = find(a), find(b)
            if ra != rb:
                parent[ra] = rb
        # Connect touching segments on same layer
        for i in range(nS):
            li, x1, y1, x2, y2, _ = sub_segs[i]
            for j in range(i + 1, nS):
                lj, ax1, ay1, ax2, ay2, _ = sub_segs[j]
                if li == lj and x1 <= ax2 + 100 and x2 + 100 >= ax1 and y1 <= ay2 + 100 and y2 + 100 >= ay1:
                    union(i, j)
        # Connect segments via vias
        for b, t, vx, vy in sub_vias:
            bot_idx = [i for i, s in enumerate(sub_segs) if s[0] == b and s[1] - 200 <= vx <= s[3] + 200 and s[2] - 200 <= vy <= s[4] + 200]
            top_idx = [i for i, s in enumerate(sub_segs) if s[0] == t and s[1] - 200 <= vx <= s[3] + 200 and s[2] - 200 <= vy <= s[4] + 200]
            all_idx = bot_idx + top_idx
            for k in range(1, len(all_idx)):
                union(all_idx[0], all_idx[k])
        # Connect pins (on met1, or stacked via at pin!)
        for pi, (kind, iname, pname, px1, py1, px2, py2) in enumerate(pins):
            pnode = nS + pi
            for i, (li, x1, y1, x2, y2, _) in enumerate(sub_segs):
                if li == "met1" and x1 <= px2 + 200 and x2 + 200 >= px1 and y1 <= py2 + 200 and y2 + 200 >= py1:
                    union(pnode, i)
            if max_lvl == "met12":
                # Also stacked via1 right over pin bbox
                for b, t, vx, vy in sub_vias:
                    if px1 - 200 <= vx <= px2 + 200 and py1 - 200 <= vy <= py2 + 200:
                        for i, (li, x1, y1, x2, y2, _) in enumerate(sub_segs):
                            if li in (b, t) and x1 - 200 <= vx <= x2 + 200 and y1 - 200 <= vy <= y2 + 200:
                                union(pnode, i)
        # Aggregate per component
        comp_area = {}
        comp_gates = {}
        comp_diff = {}
        for i, (li, x1, y1, x2, y2, lum) in enumerate(sub_segs):
            r = find(i)
            comp_area[r] = comp_area.get(r, 0.0) + lum * LAYER_P_PER_UM[li]
        for pi, (kind, iname, pname, px1, py1, px2, py2) in enumerate(pins):
            r = find(nS + pi)
            if kind == "DIFF":
                comp_diff[r] = True
            else:
                comp_gates.setdefault(r, []).append((iname, pname, px1, py1))
        for r, g_list in comp_gates.items():
            if comp_diff.get(r, False):
                continue
            area = comp_area.get(r, 0.0)
            ratio = area / (GATE_AREA_UM2 * len(g_list))
            if ratio >= 250.0:
                hits.append((max_lvl, ratio, len(g_list), g_list[0]))
    return hits

print("\n=== ALL routeb_leaf_net_* islands >= 250 in current O/routed.odb ===")
bad = []
for net in blk.getNets():
    nm = net.getName()
    if not nm.startswith("routeb_leaf_net_"):
        continue
    hs = scan_net(net)
    for lvl, ratio, ng, g0 in hs:
        bad.append((ratio, nm, lvl, ng, g0))
bad.sort(reverse=True)
print(f"TOTAL_ISLANDS_GE250 = {len(bad)}, GE350 = {sum(1 for b in bad if b[0] >= 350)}")
for b in bad[:40]:
    print(f"  ratio={b[0]:6.1f} net={b[1]} lvl={b[2]} ng={b[3]} gate={b[4]}")
