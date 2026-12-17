import json
from pathlib import Path

R = Path(r"D:\Users\Camellia\Desktop\集成电路设计与分析-RouteB交付")
lines = (R / "student-mini-v1-cpu-gpu/data/golden/vectors.jsonl").read_text(encoding="utf-8").splitlines()
base = json.loads((R / "8-本轮实验/GPU同硬件全1000-20261108/status.json").read_text(encoding="utf-8"))
bm = {r["ordinal"]: r for r in base["records"]}

for i in [0, 100, 110, 240, 290, 330, 400, 430, 440, 620, 660, 670, 700, 760, 900, 950]:
    d = json.loads(lines[i])
    c = d["case"]
    st = d["golden"]["expected_status"]
    params = {k: v for k, v in c.items() if k not in ("id", "operator")}
    print(f"ord={i:3d} {c['id']} op={c['operator']} st={st:14s} base_cyc={bm[i]['cycles']:7d} instrs={bm[i]['instructions']:6d} params={params}")
