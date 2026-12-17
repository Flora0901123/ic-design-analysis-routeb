"""Inspect all 7 remaining Magic violations: check EVERY pin of each violating instance
(especially D vs CLK on dfxtp_1 _55755_ and _51058_!), check exact gate_rect vs pin bbox,
and check where existing diodes sit on each net!"""
import json, odb

db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
dbu = b.getDbUnitsPerMicron()

m = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
for entry in m["mapped"]:
    print(f"\n=== #{entry['idx']} {entry['cell']} plane={entry['plane']} ratio={entry['ratio']} ===")
    for net_name, pin_name, inst_name, ox, oy in entry["hits"]:
        inst = b.findInst(inst_name)
        print(f"  MAPPED: inst={inst_name} ({inst.getMaster().getName()}) pin={pin_name} net={net_name} origin={inst.getOrigin()}")
        for it in inst.getITerms():
            if it.getSigType() in ("POWER", "GROUND"): continue
            n = it.getNet()
            bb = it.getBBox()
            nname = n.getName() if n else "NULL"
            # Count diodes on this net and nearest diode distance
            d_cnt = 0
            min_d = 9999.0
            if n:
                for nit in n.getITerms():
                    ci = nit.getInst()
                    if "diode" in ci.getMaster().getName():
                        d_cnt += 1
                        dx, dy = ci.getOrigin()
                        d_um = (abs(dx - ox) + abs(dy - oy)) / dbu
                        if d_um < min_d: min_d = d_um
            print(f"    ALL_PIN {it.getMTerm().getName():4s} io={it.getIoType():6s} net={nname:28s} bbox=({bb.xMin()},{bb.yMin()})-({bb.xMax()},{bb.yMax()}) diodes={d_cnt} nearest={min_d:.1f}um")
