import json
from collections import defaultdict
from pathlib import Path

O = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212")
magic = json.loads((O / "v8-antenna-map-20261213/mapped_nets.json").read_text())
by_net = defaultdict(list)
for line in (O / "v8-antenna-map-20261213/probe_m55_diodes.tsv").read_text().splitlines():
    nm, net, x, y = line.split("\t")
    by_net[net].append((nm, int(x), int(y)))

print(f"M55 total_nets={len(by_net)} total_diodes={sum(len(v) for v in by_net.values())}")
print(f"M55 leaf_nets={sum(1 for k in by_net if k.startswith('routeb_leaf_net_'))} nonleaf={sum(1 for k in by_net if not k.startswith('routeb_leaf_net_'))}")

magic_nets = set(magic["unique_nets"])
caught = magic_nets & set(by_net.keys())
print(f"MAGIC_19_NETS_CAUGHT={len(caught)}/19")
print("MISSED:", sorted(magic_nets - caught))

for item in magic["unique_net_gate_pairs"]:
    net, inst, gx, gy, ratio = item["net"], item["inst"], item["x"], item["y"], item["max_ratio"]
    ds = by_net.get(net, [])
    if ds:
        best = min((abs(dx - gx) + abs(dy - gy)) / 2000.0 for _, dx, dy in ds)
        print(f"  HIT  {net:26s} {inst:8s} ratio={ratio:6.1f} new_diodes={len(ds)} nearest_new_diode={best:5.1f} um")
    else:
        print(f"  MISS {net:26s} {inst:8s} ratio={ratio:6.1f}")
