import sys, json, odb
from collections import defaultdict
odb_path = sys.argv[1]
db = odb.dbDatabase.create()
odb.read_db(db, odb_path)
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

# Check _34313_/Y net name
inst = b.findInst("_34313_")
if inst:
    print("_34313_ master=", inst.getMaster().getName(), "Y net=", inst.findITerm("Y").getNet().getName())

magic_map = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
magic_nets = set(magic_map["unique_nets"])

master_ga = {}
for m in db.getLibs()[0].getMasters():
    mname = m.getName()
    for mt in m.getMTerms():
        if mt.getIoType() == "INPUT":
            am = mt.getDefaultAntennaModel() if hasattr(mt, "getDefaultAntennaModel") else None
            ga = am.getGateArea() if am is not None else []
            master_ga[(mname, mt.getName())] = ga[0][0] if ga else 0.126

def scan_net(net):
    w = net.getWire()
    if w is None: return 0.0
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
    if not segs: return 0.0
    prots, gates = [], []
    for it in net.getITerms():
        ci = it.getInst(); m = ci.getMaster().getName(); bb = it.getBBox()
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
        elif it.getIoType() == "INPUT":
            gates.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax(), master_ga.get((m, it.getMTerm().getName()), 0.126)))
    best = 0.0
    for allowed in ({"met1"}, {"met1", "met2"}):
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
            if L_tot < 25.0: continue
            cm1 = [s for s in cs if s[0] == "met1"]
            cmcon = [v for v in gv.get(root, []) if v[0]=="li1" and v[1]=="met1"]
            def touches(bx1, by1, bx2, by2):
                for _, x1, y1, x2, y2, _ in cm1:
                    if x1-400<=bx2 and x2+400>=bx1 and y1-400<=by2 and y2+400>=by1: return True
                for _, _, vx, vy in cmcon:
                    if bx1-400<=vx<=bx2+400 and by1-400<=vy<=by2+400: return True
                return False
            if any(touches(*p) for p in prots): continue
            cg = [g for g in gates if touches(g[0], g[1], g[2], g[3])]
            if not cg: continue
            R = (2.0 * L_tot * 0.36) / max(0.01, min(g[4] for g in cg))
            if R > best: best = R
    return best

leaf_r = []
for n in b.getNets():
    if n.getSigType() != "SIGNAL": continue
    nm = n.getName()
    if nm.startswith("routeb_leaf_net_"):
        r = scan_net(n)
        if r >= 250: leaf_r.append((r, nm))
for thr in (250, 300, 350, 400):
    cnt = sum(1 for r, _ in leaf_r if r >= thr)
    print(f"ULT_ECO leaf cum_R >= {thr}: {cnt}/512")
