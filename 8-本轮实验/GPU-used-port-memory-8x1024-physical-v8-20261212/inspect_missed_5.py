"""Print exact met1 and met1+met2 islands containing the 10 missed Magic (net, inst) pairs!"""
import json, odb
from collections import defaultdict

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

TARGETS = [
    ("routeb_leaf_net_1_608105", "_25414_", "met2", 859.6),
    ("routeb_leaf_net_5_992389", "_24954_", "met1", 773.0),
    ("routeb_leaf_net_6_576428", "_26145_", "met1", 613.6),
    ("routeb_leaf_net_7_528490", "_28272_", "met1/2", 807.2),
    ("routeb_leaf_net_4_832314", "_27643_", "met1", 655.4),
]

for nname, iname, pl, mrat in TARGETS:
    net = b.findNet(nname)
    w = net.getWire()
    segs, vias = [], []
    dec = odb.dbWireDecoder()
    dec.begin(w)
    cur_layer = None
    px = py = None
    while True:
        op = dec.next()
        if op == odb.dbWireDecoder.END_DECODE: break
        elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
            cur_layer = dec.getLayer().getName(); px = py = None
        elif op in (odb.dbWireDecoder.POINT, odb.dbWireDecoder.POINT_EXT):
            nx, ny = dec.getPoint() if op == odb.dbWireDecoder.POINT else dec.getPoint_ext()[:2]
            if px is not None:
                segs.append((cur_layer, min(px,nx), min(py,ny), max(px,nx), max(py,ny), (abs(nx-px)+abs(ny-py))/dbu))
            px, py = nx, ny
        elif op == odb.dbWireDecoder.VIA:
            v = dec.getVia()
            if px is not None: vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))
        elif op == odb.dbWireDecoder.TECH_VIA:
            v = dec.getTechVia()
            if px is not None: vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))

    prots, gates = [], []
    for it in net.getITerms():
        ci = it.getInst(); m = ci.getMaster().getName(); bb = it.getBBox()
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((ci.getName(), m, bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
        elif it.getIoType() == "INPUT":
            gates.append((ci.getName(), m, bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))

    print(f"\n=== {nname} {iname} magic={mrat} ({pl}) ===")
    for tag, allowed in [("met1", {"met1"}), ("met1+met2", {"met1", "met2"})]:
        idx_segs = [s for s in segs if s[0] in allowed]
        idx_vias = [v for v in vias if (v[0] in allowed and v[1] in allowed) or (v[0]=="li1" and v[1]=="met1")]
        ns, nv = len(idx_segs), len(idx_vias)
        par = list(range(ns+nv))
        def find(x):
            while par[x]!=x: par[x]=par[par[x]]; x=par[x]
            return x
        def uni(a, c):
            ra, rc = find(a), find(c)
            if ra!=rc: par[ra]=rc
        for i in range(ns):
            li, x1, y1, x2, y2, _ = idx_segs[i]
            for j in range(i+1, ns):
                lj, a1, b1, a2, b2, _ = idx_segs[j]
                if li==lj and x1-250<=a2 and x2+250>=a1 and y1-250<=b2 and y2+250>=b1: uni(i, j)
        for vi, (bl, tl, vx, vy) in enumerate(idx_vias):
            for i, (li, x1, y1, x2, y2, _) in enumerate(idx_segs):
                if (li==bl or li==tl) and x1-400<=vx<=x2+400 and y1-400<=vy<=y2+400: uni(ns+vi, i)
        for vi in range(nv):
            bl1, tl1, x1, y1 = idx_vias[vi]
            for vj in range(vi+1, nv):
                bl2, tl2, x2, y2 = idx_vias[vj]
                if abs(x1-x2)<=400 and abs(y1-y2)<=400 and ({bl1,tl1} & {bl2,tl2}): uni(ns+vi, ns+vj)
        gs, gv = defaultdict(list), defaultdict(list)
        for i in range(ns): gs[find(i)].append(idx_segs[i])
        for vi in range(nv): gv[find(ns+vi)].append(idx_vias[vi])
        for root in set(list(gs.keys()) + list(gv.keys())):
            cs = gs.get(root, []); cv = gv.get(root, [])
            cm1 = [s for s in cs if s[0]=="met1"]
            cmcon = [v for v in cv if v[0]=="li1" and v[1]=="met1"]
            def touches(bx1, by1, bx2, by2):
                for _, x1, y1, x2, y2, _ in cm1:
                    if x1-400<=bx2 and x2+400>=bx1 and y1-400<=by2 and y2+400>=by1: return True
                for _, _, vx, vy in cmcon:
                    if bx1-400<=vx<=bx2+400 and by1-400<=vy<=by2+400: return True
                return False
            cg = [g[0] for g in gates if touches(g[2],g[3],g[4],g[5])]
            if iname in cg:
                cp = [(p[0], p[1]) for p in prots if touches(p[2],p[3],p[4],p[5])]
                Lm1 = sum(s[5] for s in cs if s[0]=="met1")
                Lm2 = sum(s[5] for s in cs if s[0]=="met2")
                print(f"  [{tag}] Lm1={Lm1:.1f}um Lm2={Lm2:.1f}um prots={cp} gates({len(cg)})={cg}")
