"""Map all Magic 8.3 rev306 native antenna violation rects in 8x1024 V8 to exact ODB nets & gate pins."""
import json, os, re, subprocess
from pathlib import Path

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
C = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"
M = C / "native-gds-antenna-20261125" / "magic.log"
O = C / "v8-antenna-map-20261213"
O.mkdir(exist_ok=True)


def main():
    txt = M.read_text(errors="replace")
    entries = re.findall(
        r"Cell:\s+(\S+)\s+Antenna violation detected at plane (\S+)\s+Effective antenna ratio ([\d.]+) > limit ([\d.]+)\s+Gate rect \((\d+) (\d+)\) to \((\d+) (\d+)\)\s+Antenna rect \((\d+) (\d+)\) to \((\d+) (\d+)\)",
        txt,
    )
    print(f"Parsed {len(entries)} entries from magic.log")
    assert entries, "No antenna entries parsed"
    (O / "magic_entries.json").write_text(
        json.dumps(
            [
                {
                    "cell": e[0],
                    "plane": e[1],
                    "ratio": float(e[2]),
                    "limit": float(e[3]),
                    "gate_rect": [int(e[4]), int(e[5]), int(e[6]), int(e[7])],
                    "rect": [int(e[8]), int(e[9]), int(e[10]), int(e[11])],
                }
                for e in entries
            ],
            indent=2,
        )
    )
    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    py_script = f"""
import json, odb
db = odb.dbDatabase.create()
odb.read_db(db, {str(C / 'routed.odb')!r})
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()
die = blk.getDieArea()
print("DIE_DBU", dbu, die.xMin(), die.yMin(), die.xMax(), die.yMax())

entries = json.loads(open({str(O / 'magic_entries.json')!r}).read())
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

net_hits = {{}}
net_gate_pairs = {{}}
plane_counts = {{}}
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
    mapped.append({{"idx": idx, "cell": e["cell"], "plane": plane, "ratio": e["ratio"], "hits": cand_nets}})
    for nname, pin, iname, ix1, iy1 in cand_nets:
        net_hits[nname] = max(net_hits.get(nname, 0.0), e["ratio"])
        net_gate_pairs.setdefault((nname, iname), {{"net": nname, "inst": iname, "pin": pin, "x": ix1, "y": iy1, "max_ratio": 0.0, "planes": []}})
        net_gate_pairs[(nname, iname)]["max_ratio"] = max(net_gate_pairs[(nname, iname)]["max_ratio"], e["ratio"])
        if plane not in net_gate_pairs[(nname, iname)]["planes"]:
            net_gate_pairs[(nname, iname)]["planes"].append(plane)

out = {{
    "total_violations": len(entries),
    "plane_counts": plane_counts,
    "unique_nets": sorted(net_hits.keys()),
    "unique_net_gate_pairs": list(net_gate_pairs.values()),
    "net_max_ratio": net_hits,
    "mapped": mapped,
}}
open({str(O / 'mapped_nets.json')!r}, "w").write(json.dumps(out, indent=2))
print("MAPPED_DONE total=", len(entries), "unique_nets=", len(net_hits), "unique_net_gate_pairs=", len(net_gate_pairs), "unmapped=", sum(1 for m in mapped if not m["hits"]), "planes=", plane_counts)
for n, r in sorted(net_hits.items(), key=lambda kv: -kv[1])[:40]:
    gcnt = sum(1 for k in net_gate_pairs if k[0] == n)
    print(f"  NET {{n}} max_ratio={{r:.1f}} violating_gates={{gcnt}}")
"""
    (O / "map.py").write_text(py_script, encoding="utf-8")
    p = subprocess.run([str(exe), "-no_init", "-python", "-exit", str(O / "map.py")], cwd=O, env=env, capture_output=True, text=True)
    print(p.stdout)
    if p.stderr:
        print("STDERR:", p.stderr)
    assert p.returncode == 0


if __name__ == "__main__":
    main()
