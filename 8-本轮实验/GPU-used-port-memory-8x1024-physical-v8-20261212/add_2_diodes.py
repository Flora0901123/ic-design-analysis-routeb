import json, odb
db = odb.dbDatabase.create()
odb.read_db(db, "routed.odb")
b = db.getChip().getBlock()
doc = json.loads(open("v8-antenna-map-20261213/final7_plus_sweep.json").read())
for net_name, inst_name in [("routeb_leaf_net_3_592234", "_26156_"), ("routeb_leaf_net_7_64461", "_25960_")]:
    x, y = b.findInst(inst_name).getOrigin()
    doc["targets"].append({"net": net_name, "inst": inst_name, "x": int(x), "y": int(y), "src": "antfix_f51"})
doc["unique_nets"] = sorted({t["net"] for t in doc["targets"]})
print(f"UPDATED: targets={len(doc['targets'])} unique_nets={len(doc['unique_nets'])}")
open("v8-antenna-map-20261213/final7_plus_sweep.json", "w").write(json.dumps(doc, indent=2))
