import odb
db = odb.dbDatabase.create()
odb.read_db(db, '/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/final3-magic0-20261214/routed-eco.odb')
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()
LAYER_P = {"met1": 1.12, "met2": 1.12, "met3": 1.72, "met4": 1.72}
GATE_AREA = 0.126
bad = 0
for nm in ['routeb_leaf_net_5_288345', 'routeb_leaf_net_6_144401', 'routeb_leaf_net_7_784506']:
    net = blk.findNet(nm)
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
            if px is not None and cur_layer in LAYER_P:
                segs.append((cur_layer, min(px,nx), min(py,ny), max(px,nx), max(py,ny), (abs(nx-px)+abs(ny-py))/dbu))
            px, py = nx, ny
        elif op in (odb.dbWireDecoder.VIA, odb.dbWireDecoder.TECH_VIA):
            if px is not None:
                v = dec.getVia() if op == odb.dbWireDecoder.VIA else dec.getTechVia()
                b, t = v.getBottomLayer().getName(), v.getTopLayer().getName()
                vias.append((b, t, px, py))
                cur_layer = t if cur_layer == b else b
    pins = []
    for it in net.getITerms():
        bb = it.getBBox()
        mm = it.getInst().getMaster().getName()
        kind = "DIFF" if ("diode" in mm or it.getIoType() == "OUTPUT") else "GATE"
        pins.append((kind, it.getInst().getName(), bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
    max_r = 0.0
    for lvl, al, av in [("met1", {"met1"}, set()), ("met12", {"met1","met2"}, {("met1","met2"),("met2","met1")})]:
        ss = [s for s in segs if s[0] in al]
        sv = [v for v in vias if (v[0],v[1]) in av]
        nS, nP = len(ss), len(pins)
        par = list(range(nS+nP))
        def find(a):
            while par[a] != a: par[a] = par[par[a]]; a = par[a]
            return a
        def uni(a, b):
            ra, rb = find(a), find(b)
            if ra != rb: par[ra] = rb
        for i in range(nS):
            li,x1,y1,x2,y2,_ = ss[i]
            for j in range(i+1, nS):
                lj,ax1,ay1,ax2,ay2,_ = ss[j]
                if li == lj and x1 <= ax2+100 and x2+100 >= ax1 and y1 <= ay2+100 and y2+100 >= ay1: uni(i, j)
        for b,t,vx,vy in sv:
            idx = [i for i,s in enumerate(ss) if s[0] in (b,t) and s[1]-200 <= vx <= s[3]+200 and s[2]-200 <= vy <= s[4]+200]
            for k in range(1, len(idx)): uni(idx[0], idx[k])
        for pi,(kind,iname,px1,py1,px2,py2) in enumerate(pins):
            for i,(li,x1,y1,x2,y2,_) in enumerate(ss):
                if li == "met1" and x1 <= px2+200 and x2+200 >= px1 and y1 <= py2+200 and y2+200 >= py1: uni(nS+pi, i)
            if lvl == "met12":
                for b,t,vx,vy in sv:
                    if px1-200 <= vx <= px2+200 and py1-200 <= vy <= py2+200:
                        for i,(li,x1,y1,x2,y2,_) in enumerate(ss):
                            if li in (b,t) and x1-200 <= vx <= x2+200 and y1-200 <= vy <= y2+200: uni(nS+pi, i)
        ca, cg, cd = {}, {}, {}
        for i, s in enumerate(ss): r = find(i); ca[r] = ca.get(r, 0.0) + s[5]*LAYER_P[s[0]]
        for pi, p in enumerate(pins):
            r = find(nS+pi)
            if p[0] == "DIFF": cd[r] = True
            else: cg.setdefault(r, []).append(p[1])
        for r, gl in cg.items():
            if cd.get(r, False): continue
            rat = ca.get(r, 0.0)/(GATE_AREA*len(gl))
            if rat > max_r: max_r = rat
            if rat >= 250.0:
                print(f"WARN_ISLAND {nm} {lvl} ratio={rat:.1f} gates={gl}")
                bad += 1
    print(f"F3_NET_CHECK {nm} max_unprot_ratio={max_r:.1f}")
print(f"F3_ISLAND_CHECK_DONE bad={bad}")
