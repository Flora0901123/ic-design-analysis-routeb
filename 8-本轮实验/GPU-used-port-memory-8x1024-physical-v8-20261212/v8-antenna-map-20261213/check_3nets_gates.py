import odb
from pathlib import Path

O = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212")
db = odb.dbDatabase.create()
odb.read_db(db, str(O / "routed.odb"))
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()

for nname, vio_inst in [
    ("routeb_leaf_net_6_144401", "_28145_"),
    ("routeb_leaf_net_5_288345", "_22738_"),
    ("routeb_leaf_net_7_784506", "_22608_"),
]:
    net = blk.findNet(nname)
    diffs = []
    gates = []
    for it in net.getITerms():
        m = it.getInst().getMaster().getName()
        bb = it.getInst().getBBox()
        cx, cy = (bb.xMin()+bb.xMax())//2, (bb.yMin()+bb.yMax())//2
        if "diode" in m or it.getIoType() == "OUTPUT":
            diffs.append((it.getInst().getName(), m, cx, cy))
        else:
            gates.append((it.getInst().getName(), it.getMTerm().getName(), bb.xMin(), bb.yMin(), cx, cy))
    print(f"=== {nname} (vio={vio_inst}) diffs={len(diffs)} gates={len(gates)} ===")
    for g in sorted(gates, key=lambda z: z[4]):
        dmin = min((abs(g[4]-d[2]) + abs(g[5]-d[3]))/dbu for d in diffs)
        mark = " <--- MAGIC VIO" if g[0] == vio_inst else ""
        if dmin > 15.0 or g[0] == vio_inst:
            print(f"  gate={g[0]:10s} ({g[2]:7d},{g[3]:7d}) min_dist_to_diff={dmin:6.1f}um{mark}")
