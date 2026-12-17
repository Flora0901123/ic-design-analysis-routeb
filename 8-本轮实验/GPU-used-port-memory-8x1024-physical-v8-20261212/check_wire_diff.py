import odb
def net_wire_sigs(path):
    db = odb.dbDatabase.create()
    odb.read_db(db, path)
    b = db.getChip().getBlock()
    sigs = {}
    for n in b.getNets():
        if n.getSigType() != "SIGNAL":
            continue
        w = n.getWire()
        sigs[n.getName()] = w.length() if w else -1
    return sigs

a = net_wire_sigs("pre-magic-ant-16-m20-archive-20261213/routed.odb")
b = net_wire_sigs("routed.odb")
changed = [k for k in a if a[k] != b.get(k)]
leaf_changed = [k for k in changed if k.startswith("routeb_leaf_net_")]
print(f"TOTAL_NETS={len(a)} CHANGED_WIRE_LEN={len(changed)} LEAF_NETS_CHANGED={len(leaf_changed)}")
import json
m = json.loads(open("v8-antenna-map-20261213/mapped_nets.json").read())
new_viols = set(m["unique_nets"])
print(f"NEW_19_VIOLS_IN_CHANGED={len(new_viols & set(changed))}/{len(new_viols)}")
print("NOT_IN_CHANGED:", sorted(new_viols - set(changed)))
