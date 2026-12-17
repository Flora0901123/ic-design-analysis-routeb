import odb
db = odb.dbDatabase.create()
# 用 openroad 的 odb 模块
odb.read_db(db, "/root/pr128/parent/student_mini_cpu_rom_bank_00_q0/routed.odb")
blk = db.getChip().getBlock()
for name in ("VDD","VSS"):
    net = blk.findNet(name)
    if net is None:
        print(name, "NOT_FOUND"); continue
    wires = net.getSWires()
    total = 0
    sample = []
    for w in wires:
        for s in w.getShapes():
            total += 1
            if len(sample) < 2:
                lay = s.getTechLayer().getName() if s.getTechLayer() else "?"
                bx = s.getBox()
                sample.append((lay, bx.xMin(), bx.yMin(), bx.xMax(), bx.yMax()))
    print(f"{name}: swires={len(wires)} shapes={total}")
    for s in sample: print("   ", s)
