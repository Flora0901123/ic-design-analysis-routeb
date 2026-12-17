"""Inspect exact segments touching _25414_ A1 on routeb_leaf_net_1_608105 to verify why Magic got met2 ratio=859.583."""
import odb
db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

inst = b.findInst("_25414_")
it = inst.findITerm("A1")
bb = it.getBBox()
print(f"_25414_ origin={inst.getOrigin()} A1 bbox=({bb.xMin()},{bb.yMin()})-({bb.xMax()},{bb.yMax()})")
n = b.findNet("routeb_leaf_net_1_608105")
w = n.getWire()
dec = odb.dbWireDecoder()
dec.begin(w)
cur_layer = None
px = py = None
segs = []
vias = []
while True:
    op = dec.next()
    if op == odb.dbWireDecoder.END_DECODE:
        break
    elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
        cur_layer = dec.getLayer().getName()
        px = py = None
    elif op in (odb.dbWireDecoder.POINT, odb.dbWireDecoder.POINT_EXT):
        nx, ny = dec.getPoint() if op == odb.dbWireDecoder.POINT else dec.getPoint_ext()[:2]
        if px is not None:
            segs.append((cur_layer, min(px,nx), min(py,ny), max(px,nx), max(py,ny), (abs(nx-px)+abs(ny-py))/dbu))
        px, py = nx, ny
    elif op == odb.dbWireDecoder.VIA:
        v = dec.getVia()
        if px is not None:
            vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))
    elif op == odb.dbWireDecoder.TECH_VIA:
        v = dec.getTechVia()
        if px is not None:
            vias.append((v.getBottomLayer().getName(), v.getTopLayer().getName(), px, py))

near_s = [s for s in segs if s[1]-2000 <= bb.xMax() and s[3]+2000 >= bb.xMin() and s[2]-2000 <= bb.yMax() and s[4]+2000 >= bb.yMin()]
near_v = [v for v in vias if bb.xMin()-2000 <= v[2] <= bb.xMax()+2000 and bb.yMin()-2000 <= v[3] <= bb.yMax()+2000]
print("NEAR SEGS (within 1um of A1 bbox):", near_s)
print("NEAR VIAS (within 1um of A1 bbox):", near_v)
# Print all segs around y in [988000, 1002000] and x in [1200000, 1360000]
box_s = [s for s in segs if s[3] >= 1200000 and s[1] <= 1360000 and s[4] >= 988000 and s[2] <= 1002000]
print(f"SEGS in [1200000..1360000, 988000..1002000]: count={len(box_s)}")
for s in box_s[:20]:
    print(" ", s)
