
import json, odb
db = odb.dbDatabase.create()
odb.read_db(db, '/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed.odb')
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()
die = blk.getDieArea()
print("DIE_DBU", dbu, die.xMin(), die.yMin(), die.xMax(), die.yMax())

entries = json.loads(open('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/v8-antenna-map-20261213/magic_entries.json').read())
mx = max(max(e["rect"][2], e["rect"][3]) for e in entries)
scale = 10 if mx * 10 <= max(die.xMax(), die.yMax()) * 1.05 and mx * 10 >= max(die.xMax(), die.yMax()) * 0.4 else 5
print("DETECTED_SCALE", scale, "max_magic_coord", mx)

insts = []
for inst in blk.getInsts():
    mname = inst.getMaster().getName()
    if "fill" in mname or "tap" in mname or "decap" in mname or "diode" in mname:
        continue
    bb = inst.getBBox()
    insts.append((bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax(), inst))

net_hits = {}
net_gate_pairs = {}
plane_counts = {}
mapped = []
for idx, e in enumerate(entries):
    x1, y1, x2, y2 = [c * scale for c in e["rect"]]
    gx1, gy1, gx2, gy2 = [c * scale for c in e["gate_rect"]]
    plane = e["plane"].replace("metal", "met")
    plane_counts[plane] = plane_counts.get(plane, 0) + 1
    gate_insts = []
    cand_nets = []
    seen_nets = set()
    for ix1, iy1, ix2, iy2, inst in insts:
        if ix1 <= gx2 and ix2 >= gx1 and iy1 <= gy2 and iy2 >= gy1:
            gate_insts.append((inst.getName(), inst.getMaster().getName(), ix1, iy1, ix2, iy2))
            for it in inst.getITerms():
                if it.getIoType() != "INPUT":
                    continue
                net = it.getNet()
                if net is None or net.getSigType() != "SIGNAL":
                    continue
                nname = net.getName()
                if nname in seen_nets:
                    continue
                seen_nets.add(nname)
                w = net.getWire()
                if w is None:
                    continue
                dec = odb.dbWireDecoder()
                dec.begin(w)
                hit = False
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
                        if px is not None and cur_layer == plane:
                            sx1, sx2 = min(px, nx) - 400, max(px, nx) + 400
                            sy1, sy2 = min(py, ny) - 400, max(py, ny) + 400
                            if sx1 <= x2 and sx2 >= x1 and sy1 <= y2 and sy2 >= y1:
                                hit = True
                                break
                        px, py = nx, ny
                    elif op == odb.dbWireDecoder.POINT_EXT:
                        nx, ny, ext = dec.getPoint_ext()
                        if px is not None and cur_layer == plane:
                            sx1, sx2 = min(px, nx) - 400, max(px, nx) + 400
                            sy1, sy2 = min(py, ny) - 400, max(py, ny) + 400
                            if sx1 <= x2 and sx2 >= x1 and sy1 <= y2 and sy2 >= y1:
                                hit = True
                                break
                        px, py = nx, ny
                if hit:
                    cand_nets.append((nname, it.getMTerm().getName(), inst.getName(), ix1, iy1))
    if not cand_nets and gate_insts:
        for ix1, iy1, ix2, iy2, inst in insts:
            if ix1 <= gx2 and ix2 >= gx1 and iy1 <= gy2 and iy2 >= gy1:
                for it in inst.getITerms():
                    if it.getIoType() == "INPUT" and it.getNet() and it.getNet().getSigType() == "SIGNAL":
                        cand_nets.append((it.getNet().getName(), it.getMTerm().getName() + ":FALLBACK", inst.getName(), ix1, iy1))
    mapped.append({"idx": idx, "cell": e["cell"], "plane": plane, "ratio": e["ratio"], "hits": cand_nets})
    for nname, pin, iname, ix1, iy1 in cand_nets:
        net_hits[nname] = max(net_hits.get(nname, 0.0), e["ratio"])
        net_gate_pairs.setdefault((nname, iname), {"net": nname, "inst": iname, "pin": pin, "x": ix1, "y": iy1, "max_ratio": 0.0, "planes": []})
        net_gate_pairs[(nname, iname)]["max_ratio"] = max(net_gate_pairs[(nname, iname)]["max_ratio"], e["ratio"])
        if plane not in net_gate_pairs[(nname, iname)]["planes"]:
            net_gate_pairs[(nname, iname)]["planes"].append(plane)

out = {
    "total_violations": len(entries),
    "plane_counts": plane_counts,
    "unique_nets": sorted(net_hits.keys()),
    "unique_net_gate_pairs": list(net_gate_pairs.values()),
    "net_max_ratio": net_hits,
    "mapped": mapped,
}
open('/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/v8-antenna-map-20261213/mapped_nets.json', "w").write(json.dumps(out, indent=2))
print("MAPPED_DONE total=", len(entries), "unique_nets=", len(net_hits), "unique_net_gate_pairs=", len(net_gate_pairs), "unmapped=", sum(1 for m in mapped if not m["hits"]), "planes=", plane_counts)
for n, r in sorted(net_hits.items(), key=lambda kv: -kv[1])[:40]:
    gcnt = sum(1 for k in net_gate_pairs if k[0] == n)
    print(f"  NET {n} max_ratio={r:.1f} violating_gates={gcnt}")
