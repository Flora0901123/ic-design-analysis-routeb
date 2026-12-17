import odb
def stats(path, label):
    db = odb.dbDatabase.create()
    odb.read_db(db, path)
    b = db.getChip().getBlock()
    leafs = [n for n in b.getNets() if n.getName().startswith("routeb_leaf_net_")]
    with_d = sum(1 for n in leafs if any("diode" in it.getInst().getMaster().getName() for it in n.getITerms()))
    tot_d = sum(1 for i in b.getInsts() if "diode" in i.getMaster().getName())
    n608 = b.findNet("routeb_leaf_net_1_608105")
    d608 = [it.getInst().getName() for it in n608.getITerms() if "diode" in it.getInst().getMaster().getName()] if n608 else []
    print(f"{label}: total_diodes={tot_d} total_leafs={len(leafs)} leaf_with_diode={with_d} leaf_no_diode={len(leafs)-with_d} n608_diodes={len(d608)} {d608[:5]}")

stats("routed.odb", "V8_PURE16")
stats("pre-magic-ant-16-m20-archive-20261213/routed.odb", "V8_ANT35")
