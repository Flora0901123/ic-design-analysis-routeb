import odb
db = odb.dbDatabase.create()
odb.read_db(db, "magic-ant16-m20-clean-01-closed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()
hits = []
for i in b.getInsts():
    m = i.getMaster().getName()
    if "fill" in m or "tap" in m or "decap" in m:
        continue
    bb = i.getBBox()
    x1, y1, x2, y2 = bb.xMin()/dbu, bb.yMin()/dbu, bb.xMax()/dbu, bb.yMax()/dbu
    if x1 <= 358 and x2 >= 344 and y1 <= 236 and y2 >= 218:
        hits.append((i.getName(), m, round(x1, 2), round(y1, 2)))
print("BOX_INSTS", len(hits), "DIODES", sum(1 for h in hits if "diode" in h[1]))
for h in hits:
    if "diode" in h[1] or "ant" in h[0].lower():
        print("  DIODE:", h)
for net_name in ("_07880_", "_16451_", "readsel1[940]", "routeb_leaf_net_6_256408", "_16740_", "mem[985][5]"):
    n = b.findNet(net_name)
    if n:
        insts = [(it.getInst().getName(), it.getInst().getMaster().getName(), round(it.getInst().getBBox().xMin()/dbu,1), round(it.getInst().getBBox().yMin()/dbu,1)) for it in n.getITerms()]
        print(f"NET {net_name}: fanout={len(insts)} sample={insts[:6]}")
