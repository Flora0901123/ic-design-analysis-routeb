"""Inspect exact topology & pins of Magic-violating routeb_leaf_net_* in V8 routed.odb
and compare ALL 512 routeb_leaf_net_* nets (mux2_1 A1 pins vs nearest diode/driver on met1 / met1+met2)."""
import json, odb
from collections import defaultdict

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()
print(f"DBU_PER_MICRON={dbu}")

magic_map = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
magic_pairs = {(p["net"], p["inst"]) for p in magic_map["unique_net_gate_pairs"]}

# Check what masters exist on all routeb_leaf_net_*
leaf_nets = [n for n in b.getNets() if n.getName().startswith("routeb_leaf_net_")]
print(f"TOTAL_ROUTEB_LEAF_NETS={len(leaf_nets)}")

# Check all 19 magic nets in detail (first 3 full dump)
for idx, p in enumerate(magic_map["unique_net_gate_pairs"][:4]):
    n = b.findNet(p["net"])
    inst = b.findInst(p["inst"])
    print(f"\n=== MAGIC #{idx}: {p['net']} gate={p['inst']} ({inst.getMaster().getName()}) pin={p['pin']} planes={p['planes']} ratio={p['max_ratio']} @ ({p['x']},{p['y']}) ===")
    diodes = []
    drivers = []
    gates = []
    for it in n.getITerms():
        ci = it.getInst()
        m = ci.getMaster().getName()
        x, y = ci.getOrigin()
        if "diode" in m:
            diodes.append((ci.getName(), m, x, y, abs(x-p["x"])+abs(y-p["y"])))
        elif it.getIoType() == "OUTPUT":
            drivers.append((ci.getName(), m, x, y, abs(x-p["x"])+abs(y-p["y"])))
        else:
            gates.append((ci.getName(), m, it.getMTerm().getName(), x, y))
    print(f"  drivers({len(drivers)}): {drivers}")
    print(f"  diodes({len(diodes)}), nearest 3: {sorted(diodes, key=lambda t: t[4])[:3]}")
    print(f"  gates({len(gates)}), masters: {sorted(set(g[1] for g in gates))}")
    w = n.getWire()
    dec = odb.dbWireDecoder()
    dec.begin(w)
    lcounts = defaultdict(int)
    llens = defaultdict(float)
    vcounts = defaultdict(int)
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
            if px is not None:
                lcounts[cur_layer] += 1
                llens[cur_layer] += (abs(nx-px)+abs(ny-py))/dbu
            px, py = nx, ny
        elif op == odb.dbWireDecoder.VIA:
            v = dec.getVia()
            vcounts[(v.getBottomLayer().getName(), v.getTopLayer().getName())] += 1
        elif op == odb.dbWireDecoder.TECH_VIA:
            v = dec.getTechVia()
            vcounts[(v.getBottomLayer().getName(), v.getTopLayer().getName())] += 1
    print(f"  wire layer counts={dict(lcounts)} lens_um={ {k: round(v,1) for k,v in llens.items()} } vias={dict(vcounts)}")

# Check nearest diode/driver distance distribution for ALL mux2_1 A1 pins on ALL 512 routeb_leaf_net_*
dists_magic = []
dists_other = []
far_pins = []
for n in leaf_nets:
    nname = n.getName()
    prots = []
    mux_pins = []
    for it in n.getITerms():
        ci = it.getInst()
        m = ci.getMaster().getName()
        x, y = ci.getOrigin()
        if "diode" in m or it.getIoType() == "OUTPUT":
            prots.append((x, y))
        elif "mux2" in m and it.getMTerm().getName() == "A1":
            mux_pins.append((ci.getName(), x, y))
    for iname, gx, gy in mux_pins:
        d_um = min((abs(gx-px)+abs(gy-py))/dbu for px, py in prots) if prots else 9999.0
        if (nname, iname) in magic_pairs:
            dists_magic.append((round(d_um, 1), nname, iname))
        else:
            dists_other.append(d_um)
        if d_um > 25.0:
            far_pins.append((round(d_um, 1), nname, iname, gx, gy))

print(f"\nMAGIC_19 nearest-prot Manhattan dist (um): min={min(x[0] for x in dists_magic)} median={sorted(x[0] for x in dists_magic)[len(dists_magic)//2]} max={max(x[0] for x in dists_magic)}")
for row in sorted(dists_magic):
    print("  MAGIC_DIST:", row)
print(f"TOTAL mux2 A1 pins on routeb_leaf_net_* = {len(dists_magic)+len(dists_other)}")
for thr in (10, 20, 30, 50, 80, 100, 150):
    cnt_all = sum(1 for d in dists_other if d > thr) + sum(1 for x in dists_magic if x[0] > thr)
    cnt_mag = sum(1 for x in dists_magic if x[0] > thr)
    print(f"  dist > {thr:3d} um: total_pins={cnt_all:5d}, magic_caught={cnt_mag}/19")
