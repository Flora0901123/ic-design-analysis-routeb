"""Deterministic ODB fabrication-layer island antenna scanner for 8x1024 V8.
Computes connected met1-only and met1+met2 islands on every signal net and cross-checks
against the 19 Magic 8.3 rev306 violations observed on routed.odb."""
import json, odb
from collections import defaultdict

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

magic_map = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
magic_nets = set(magic_map["unique_nets"])

# SKY130A thicknesses (um): met1=0.36, met2=0.36, met3=0.845, met4=0.845
THICK = {"met1": 0.36, "met2": 0.36, "met3": 0.845, "met4": 0.845}

def analyze_net(net):
    w = net.getWire()
    if w is None:
        return None
    # Collect segments per layer and vias connecting layers
    segs = []  # (layer, x1, y1, x2, y2, length_um)
    vias = []  # (bot_layer, top_layer, x, y)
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
        elif op == odb.dbWireDecoder.POINT:
            nx, ny = dec.getPoint()
            if px is not None and cur_layer in THICK:
                L = (abs(nx - px) + abs(ny - py)) / dbu
                if L > 0:
                    segs.append((cur_layer, min(px, nx), min(py, ny), max(px, nx), max(py, ny), L))
            px, py = nx, ny
        elif op == odb.dbWireDecoder.POINT_EXT:
            nx, ny, ext = dec.getPoint_ext()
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

    # Map pin bboxes (in DBU) to driver/diode vs gate
    prot_pts = []   # (x1,y1,x2,y2) of OUTPUT or diode_2 pins
    gate_pts = []   # (x1,y1,x2,y2, inst_name, gx, gy)
    for it in net.getITerms():
        inst = it.getInst()
        mname = inst.getMaster().getName()
        bb = inst.getBBox()
        if it.getIoType() == "OUTPUT" or "diode" in mname:
            prot_pts.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
        elif it.getIoType() == "INPUT":
            gate_pts.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax(), inst.getName(), bb.xMin(), bb.yMin()))

    # Build met1-only connected components via union-find over endpoint coordinates (and overlapping segments)
    m1_segs = [s for s in segs if s[0] == "met1"]
    m2_segs = [s for s in segs if s[0] == "met2"]

    def components(seg_list, extra_links=()):
        n = len(seg_list)
        if n == 0:
            return []
        parent = list(range(n))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        def union(a, b):
            ra, rb = find(a), find(b)
            if ra != rb:
                parent[ra] = rb
        # Connect segments whose bboxes intersect (with 200 DBU = 0.1um tolerance)
        pad = 200
        for i in range(n):
            _, x1, y1, x2, y2, _ = seg_list[i]
            for j in range(i + 1, n):
                _, a1, b1, a2, b2, _ = seg_list[j]
                if x1 - pad <= a2 and x2 + pad >= a1 and y1 - pad <= b2 and y2 + pad >= b1:
                    union(i, j)
        for i, j in extra_links:
            union(i, j)
        groups = defaultdict(list)
        for i in range(n):
            groups[find(i)].append(seg_list[i])
        return list(groups.values())

    def check_islands(seg_list, layer_name, thresh_len_um):
        comps = components(seg_list)
        bad = []
        for comp in comps:
            tot_L = sum(s[5] for s in comp)
            if tot_L < thresh_len_um:
                continue
            # Check if any protected pin (driver or diode) touches this island (within 1.5 um = 3000 DBU)
            has_prot = False
            for _, x1, y1, x2, y2, _ in comp:
                for px1, py1, px2, py2 in prot_pts:
                    if x1 - 3000 <= px2 and x2 + 3000 >= px1 and y1 - 3000 <= py2 and y2 + 3000 >= py1:
                        has_prot = True
                        break
                if has_prot:
                    break
            if has_prot:
                continue
            # Check if any gate pin touches this island
            g_hit = None
            for _, x1, y1, x2, y2, _ in comp:
                for gx1, gy1, gx2, gy2, iname, gx, gy in gate_pts:
                    if x1 - 3000 <= gx2 and x2 + 3000 >= gx1 and y1 - 3000 <= gy2 and y2 + 3000 >= gy1:
                        g_hit = (iname, gx, gy)
                        break
                if g_hit:
                    break
            if g_hit:
                bad.append((layer_name, round(tot_L, 1), g_hit))
        return bad

    # For met2 islands: include met1+met2 segments connected via via1
    m12 = m1_segs + m2_segs
    links = []
    if m1_segs and m2_segs:
        v12 = [(vx, vy) for bl, tl, vx, vy in vias if {bl, tl} == {"met1", "met2"}]
        for vx, vy in v12:
            m1_idx = [i for i, s in enumerate(m1_segs) if s[1]-400 <= vx <= s[3]+400 and s[2]-400 <= vy <= s[4]+400]
            m2_idx = [len(m1_segs)+i for i, s in enumerate(m2_segs) if s[1]-400 <= vx <= s[3]+400 and s[2]-400 <= vy <= s[4]+400]
            for a in m1_idx:
                for c in m2_idx:
                    links.append((a, c))

    b1 = check_islands(m1_segs, "met1", 25.0)
    b2 = check_islands(m12, "met2", 35.0) if m2_segs else []
    return b1 + b2

flagged = {}
for n in b.getNets():
    if n.getSigType() != "SIGNAL":
        continue
    name = n.getName()
    # Fast filter: only nets with wire length > 30 um
    w = n.getWire()
    if w is None or w.length() / dbu < 30.0:
        continue
    res = analyze_net(n)
    if res:
        flagged[name] = res

print(f"SCANNED_FLAGGED_NETS={len(flagged)} TOTAL_ISLANDS={sum(len(v) for v in flagged.values())}")
print(f"MAGIC_19_CAUGHT={len(magic_nets & set(flagged.keys()))}/{len(magic_nets)}")
print("MAGIC_MISSED:", sorted(magic_nets - set(flagged.keys())))
print("FLAGGED_LEAF_COUNT:", sum(1 for k in flagged if k.startswith("routeb_leaf_net_")))
print("FLAGGED_NONLEAF_SAMPLE:", [k for k in flagged if not k.startswith("routeb_leaf_net_")][:15])
for k in sorted(magic_nets)[:10]:
    print("  MAGIC_NET", k, "->", flagged.get(k))
