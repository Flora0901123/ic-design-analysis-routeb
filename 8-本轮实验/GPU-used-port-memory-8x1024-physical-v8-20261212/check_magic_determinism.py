import odb, re
from pathlib import Path

logs = [
    ("pre-ant35", Path("pre-magic-ant-35-archive-20261213/native-gds-antenna-20261125/magic.log")),
    ("ant35", Path("pre-magic-ant-16-m20-archive-20261213/native-gds-antenna-20261125/magic.log")),
    ("pure16", Path("native-gds-antenna-20261125/magic.log")),
]
pat = re.compile(r"Cell:\s+(\S+)\s+Antenna violation detected at plane (\S+)\s+Effective antenna ratio ([\d.]+) > limit ([\d.]+)\s+Gate rect \((\d+) (\d+)\) to \((\d+) (\d+)\)")
for name, p in logs:
    if not p.exists(): continue
    t = p.read_text(errors="ignore")
    all_lines = t.count("Antenna violation detected")
    parsed = pat.findall(t)
    fb = re.findall(r"ROUTEB_NATIVE_ANTENNA_FEEDBACK\s+(\d+)", t)
    print(f"{name}: total_ant_lines={all_lines} parsed_pat={len(parsed)} fb={fb}")

# Check exact byte-for-byte wire comparison for routeb_leaf_net_1_608105 between ant35 and pure16!
def wire_dump(odb_path, net_name):
    db = odb.dbDatabase.create()
    odb.read_db(db, odb_path)
    b = db.getChip().getBlock()
    n = b.findNet(net_name)
    w = n.getWire()
    dec = odb.dbWireDecoder()
    dec.begin(w)
    ops = []
    while True:
        op = dec.next()
        if op == odb.dbWireDecoder.END_DECODE: break
        elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
            ops.append((op, dec.getLayer().getName()))
        elif op == odb.dbWireDecoder.POINT:
            ops.append((op, dec.getPoint()))
        elif op == odb.dbWireDecoder.POINT_EXT:
            ops.append((op, dec.getPoint_ext()))
        elif op == odb.dbWireDecoder.VIA:
            ops.append((op, dec.getVia().getName()))
    return ops

w_a = wire_dump("pre-magic-ant-16-m20-archive-20261213/routed.odb", "routeb_leaf_net_1_608105")
w_b = wire_dump("routed.odb", "routeb_leaf_net_1_608105")
print("n608_exact_wire_identical:", w_a == w_b, "lenA:", len(w_a), "lenB:", len(w_b))
