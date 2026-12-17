"""只读取交付目录。用 Python 3.10+ 运行，在标准输出打印核对结果，无第三方依赖。

重算已有日志，不启动 RTL 或布局布线。对本次评阅指定批次做检查，若替换版本应重新选择证据。
"""
from pathlib import Path
from collections import Counter, defaultdict
import hashlib
import json
import math
import re
import statistics
import struct

if not __debug__:
    raise RuntimeError("请移除 -O，复核需要启用 assert")
root = Path(__file__).resolve().parents[1]
exp = root / "8-本轮实验"
student = root / "student-mini-v1-cpu-gpu"
cpu = exp / "CPU-promotion-audit"
mapped = exp / "CPU-门级四格封存-20261212"
base = exp / "GPU同硬件全1000-20261108"
opt = exp / "GPU-opt-r1-simt-p3-20261211/board-r1a-scalar-hoist"
protocol = exp / "GPU整机协议-20261108"
gold_file = student / "data/golden/vectors.jsonl"
results = {}


def sha(data):
    return hashlib.sha256(data).hexdigest()


def read(p, digest=None):
    data = p.read_bytes()
    if digest:
        assert sha(data) == digest, p
    return data.decode("utf-8-sig", errors="replace")


def obj(p):
    return json.loads(read(p))


def lines(p):
    return [json.loads(line) for line in read(p).splitlines() if line.strip()]


def gm(values):
    return statistics.geometric_mean(values)


gold = lines(gold_file)
seed_map = defaultdict(list)
for row in gold:
    seed_map[row["case"]["id"]].append(row["seed"])
assert len(seed_map) == 100 and all(sorted(v) == list(range(1, 11)) for v in seed_map.values())
gold_sha = sha(gold_file.read_bytes())
assert gold_sha == "b96fc48dc57b6792203c39682dc08c51c65187f03c2e8f54444f32892858b974"
card = obj(student / "data/nano/model-card.json")
weights = student / "sources" / Path(card["candidate"]["path"]).parent / "ptq.npz"
assert sha(weights.read_bytes()) == card["deployment"]["quantized_sha256"]
board = obj(opt / "status.json")
bindings = board["bindings"]
image_key = next(k for k in bindings if k.endswith("/inputs.bin"))
blob = (exp / image_key.split("/8-本轮实验/")[1]).read_bytes()
assert len(blob) == 1936 * 1000
assert sha(blob) == bindings[image_key] == obj(cpu / "status.json")["input_binary_sha256"]
assert bindings[next(k for k in bindings if k.endswith("vectors.jsonl"))] == gold_sha
gpu_rows = [obj(base / "status.json")["records"], board["records"]]
gpu_rows = [sorted(rows, key=lambda x: x["ordinal"]) for rows in gpu_rows]
for i, row in enumerate(gold):
    piece = blob[1936*i:1936*(i+1)]
    assert sha(piece) == gpu_rows[1][i]["input_record_sha256"], i
    assert struct.unpack_from("<II", piece, 8) == (i, row["seed"])
results["frozen_inputs"] = dict(golden_sha256=gold_sha, cases=len(seed_map), records=len(gold),
    input_binary_sha256=sha(blob), record_sha256_verified=len(gold), weights_sha256=sha(weights.read_bytes()),
    status_counts=Counter(x["golden"]["expected_status"] for x in gold))


def parse_rows(text, device):
    matches = re.findall(r"STUDENT_" + device + r" ordinal=[^\r\n]*", text)
    return [dict(re.findall(r"(\w+)=([^\s]*)", line)) for line in matches]


def counter(value):
    high, low = map(int, value.split(":"))
    return high * (1 << 32) + low


def check_output(i, obs, fault=False):
    case, expect = gold[i]["case"], gold[i]["golden"]
    assert int(obs["ordinal"]) == i
    raw = int(obs["status"])
    if fault:
        # 教师脚本 run_student_mini_gpu_platform_rtl.py 在设备确认 fault 后解释状态 6。
        assert raw == 6 and expect["expected_status"] == "BUS_ERROR", i
        raw = 5
    assert raw == dict(OK=0, BAD_DESCRIPTOR=1, BAD_LENGTH=2, NUMERIC_ERROR=4, BUS_ERROR=5)[expect["expected_status"]], i
    assert [int(b, 16) for b in obs["bits"].split(",") if b] == expect.get("output_bits", []), i
    if case["operator"] == "p1":
        assert [int(k) for k in obs["selected"].split(",") if k] == sum(expect.get("selected_token_ids", []), []), i
    assert int(obs["primitive"]) == expect.get("primitive_witness_result", 0), i


cpu_logs = {}
for variant, cell in obj(mapped / "验收结论-CPU四格4000次-20261212.json")["cells"].items():
    path = root / cell["path"].replace("\\", "/")
    records = parse_rows(read(path, cell["sha256"]), "CPU")
    assert len(records) == len(gold)
    for i, rec in enumerate(records):
        check_output(i, rec)
    cpu_logs[variant] = records
shared = exp / "CPU-shared-ROM-qualification-20261115-154813"
same = obj(shared / "status.json")
for phase, variant in (("before", "parent"), ("after", "topk")):
    original = cpu_logs[phase + "_rtl"]
    assert original == cpu_logs[phase + "_gate"]
    rerun = read(shared / (variant + ".log"), same["variants"][variant]["log_sha256"])
    assert original == parse_rows(rerun, "CPU"), phase
results["CPU"] = dict(verified_by_file={k:len(v) for k,v in cpu_logs.items()},
    same_rom_words=same["rom_words"], shared_simulator_repeat_matches=2000,
    gate_type="synthesis mapped, behavioral storage, not post-route")

g_stats = []
for directory, records in zip((base, opt), gpu_rows):
    assert len(records) == len(gold)
    stats = []
    for i, rec in enumerate(records):
        assert (rec["ordinal"], rec["case_id"], rec["seed"]) == (i, gold[i]["case"]["id"], gold[i]["seed"])
        log = read(directory / f"{i:04d}.log", rec["log_sha256"])
        obs, = parse_rows(log, "GPU")
        fault = "STUDENT_GPU_DEVICE_STATUS fault=1" in log
        assert fault == rec["device_fault"] == (gold[i]["golden"]["expected_status"] == "BUS_ERROR")
        check_output(i, obs, fault)
        perf = set(re.findall(r"PERF: instrs=(\d+), cycles=(\d+)", log))
        assert perf == {(str(rec["instructions"]), str(rec["cycles"]))}, i
        stats.append(dict(instructions=rec["instructions"], cycles=rec["cycles"],
            dma_beats=log.count("DMA_REQ "), fault=int(fault),
            protocol_marker=int("STUDENT_GPU_PROTOCOL" in log)))
    g_stats.append(stats)
for i, rec in enumerate(gpu_rows[1]):
    assert rec["parent_cycles"] == g_stats[0][i]["cycles"]
    assert rec["parent_read_beats"] + rec["parent_write_beats"] == g_stats[0][i]["dma_beats"], i
    assert rec["external_read_beats"] + rec["external_write_beats"] == g_stats[1][i]["dma_beats"], i
results["GPU"] = dict(verified_by_directory=[len(v) for v in g_stats], backend="Vortex RTLSIM")
results["one_set"] = dict(BF16_words=sum(len(x["golden"].get("output_bits", [])) for x in gold),
    p1_indices=sum(len(sum(x["golden"].get("selected_token_ids", []), [])) for x in gold if x["case"]["operator"]=="p1"),
    primitives=sum("primitive_witness_result" in x["golden"] for x in gold))


def stats(a, b):
    change = [r["cycles"] / p["cycles"] - 1 for p,r in zip(a,b)]
    ratios = [p["cycles"] / r["cycles"] for p,r in zip(a,b)]
    worst = change.index(max(change))
    return dict(speedup=gm(ratios), per_op={op:gm(v for i,v in enumerate(ratios) if gold[i]["case"]["operator"]==op)
        for op in ("p1","p2","p3")}, totals={k:[sum(x[k] for x in data) for data in (a,b)] for k in a[0]},
        slower=sum(v>0 for v in change), slower_gt5=sum(v>0.05 for v in change), max_slowdown_pct=max(change)*100,
        first_worst=[gold[worst]["case"]["id"],gold[worst]["seed"],a[worst]["cycles"],b[worst]["cycles"]])


c_stats = [[{k:counter(item[k]) for k in ("cycles","instructions","ibus_bytes","dbus_bytes","dma_bytes")}
    for item in cpu_logs[key]] for key in ("before_rtl","after_rtl")]
results["CPU"]["comparison"] = stats(*c_stats)
results["GPU"]["comparison"] = stats(*g_stats)
normal_slower = [i for i, row in enumerate(gold) if row["golden"]["expected_status"] == "OK"
    and g_stats[0][i]["cycles"] < g_stats[1][i]["cycles"]]
scales = Counter()
for i in normal_slower:
    x,y,z,t = struct.unpack_from("<4f", blob, 1936*i+64)
    scales[str((x*y,x*z,t))] += 1
results["GPU"]["slower_OK"] = dict(case_counts=Counter(gold[i]["case"]["id"] for i in normal_slower),
    input_times_gate_up_and_intermediate=scales)

# 分开检查数值结果与协议驱动。冻结包中附带的测试不算作候选版本的运行。
ids = {i for i,x in enumerate(gold) if 31 <= int(x["case"]["id"][-2:]) <= 33}
cpu_pending = []
for name in ("20261029T053512179194Z-cpu-baseline", "20261029T055241769167Z-cpu-topk"):
    batch = lines(exp / name / "joined.jsonl")
    cpu_pending.append(sum('"additional_witness_protocol_validation": "PENDING"' in json.dumps(batch[i]) for i in ids))
events = obj(protocol / "status.json")["records"]
assert {e["ordinal"] for e in events} == ids and len(events)==90
for e in events:
    i = e["ordinal"]
    log = read(protocol / f"{i:04d}.log", e["log_sha256"])
    event = e["protocol_events"]
    assert "STUDENT_GPU_PROTOCOL" in log and event["commands"]==event["responses"] and event["stability_violations"]==0
    assert e["actual"]["actual_bits"]==gold[i]["golden"]["output_bits"] and event["complete"]
    number = int(e["case_id"][-2:])
    if number == 31:
        assert min(event["stalled_req_cycles"],event["stalled_rsp_cycles"])>0
    if number == 32:
        assert event["hold"]==17 and event["held_rsp_cycles"]>0
    if number == 33:
        assert event["resets"][0]["busy_cycles"]==64 and event["reissues"][0]["busy_after_start"]
results["protocol"] = dict(cpu_pending=cpu_pending, gpu_separate_baseline=len(events),
    gpu_protocol_bindings=obj(protocol / "验收结论.json")["binary_bindings"],
    gpu_r1a_binary_sha256=next(v for k,v in bindings.items() if k.endswith("/student_mini")),
    gpu_main_markers=[sum(d[i]["protocol_marker"] for i in ids) for d in g_stats])

sessions = obj(student / "data/nano/sessions.json")
cn = exp / "CPU-Nano固定ROM-组合冻结12题-1794286018612642703"
gn = exp / "GPU-frozen12-timed-pair-20261120"
g_meta = {(x["index"], x["variant"]):x for x in obj(gn / "status.json")["records"]}


def tokens(log, device):
    pat = r"STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)" if device=="CPU" else r"^TOKEN (\d+) (\d+)"
    pairs = re.findall(pat, log, re.M)
    assert [int(i) for i,_ in pairs] == list(range(len(pairs))) and pairs
    return [int(t) for _,t in pairs]


timings = []
for i in range(12):
    want = sessions["cpu"]["sessions"][i]["expected_tokens"]
    for platform in ("cpu","gpu"):
        record = sessions[platform]["sessions"][i]
        assert want == record["tokens"] == record["expected_tokens"]
    assert tokens(read(cn / f"{i:02d}/console.log"), "CPU") == want
    pair = []
    for variant in ("baseline", "optimized"):
        folder = gn / f"{i:02d}" / variant
        meta = g_meta[i, variant]
        log = read(folder / "run.log", meta["log_sha256"])
        assert sha((folder / "result.bin").read_bytes()) == meta["result_sha256"]
        assert tokens(log,"GPU") == want
        ticks = list(map(int,re.findall(r"TIMING step=\d+ cumulative_kernel_cycles=(\d+)", log)))
        assert len(ticks)==len(want) and ticks==meta["per_token_cumulative_kernel_cycles"]
        pair.append([ticks[0], (ticks[-1]-ticks[0])/(len(want)-1), ticks[-1]])
    assert g_meta[i,"baseline"]["identity"]["image_sha256"] == g_meta[i,"optimized"]["identity"]["image_sha256"]
    timings.append(pair)
results["NanoChat"] = dict(sessions=len(timings), tokens_per_platform=sum(len(x["expected_tokens"]) for x in sessions["cpu"]["sessions"]),
    metric_order=["TTFT","TPOT","session"], gpu_speedups=[gm(p[0][k]/p[1][k] for p in timings) for k in range(3)])
reset = exp / "CPU-Nano固定ROM-组合有限重启-1794285753919289018"
cpu_time = defaultdict(list)
for rec in obj(reset / "status.json")["records"]:
    log = read(reset / f"{rec['variant']}-{rec['run']:02d}.log",rec["log_sha256"])
    ticks = [counter(v) for v in re.findall(r"elapsed_cycles=(\d+:\d+)",log)]
    elapsed = counter(re.search(r"STUDENT_NATIVE_CPU status=0 count=\d+ cycles=(\d+:\d+)",log)[1])
    assert tokens(log,"CPU") == rec["tokens"]
    cpu_time[rec["variant"]].append([ticks[0],(ticks[-1]-ticks[0])/(len(ticks)-1),elapsed])
for runs in cpu_time.values():
    assert len(runs)==3 and runs[0]==runs[1]==runs[2]
results["NanoChat"]["cpu_single_prompt_3_repeats"]={key:group[0] for key,group in cpu_time.items()}
opened = exp / "Nano开放问题双端真实验证-20261213"
answers = []
for rec in obj(opened / "status.json")["records"]:
    path = opened / rec["tag"]
    a = tokens(read(path / "cpu-rtl/console.log",rec["cpu_rtl"]["console_sha256"]), "CPU")
    b = tokens(read(path / "gpu-rtlsim/run.log",rec["gpu_rtlsim"]["run_log_sha256"]), "GPU")
    assert a == b == rec["host_reference_tokens"]
    answers.append(dict(question=rec["question"],tokens=a,recorded_answer=rec["decoded_answer"],
        oov_char_ids=[x["token_id"] for x in rec["char_breakdown"] if not x["in_vocab"]],prompt=rec["prompt_tokens"]))
results["NanoChat"]["open"]=answers
atlas = obj(root / "工程全景数据.json")
results["documents"] = dict(report_sha256=sha((root/"report.html").read_bytes()),
    readme_actual=sha((root/"README.md").read_bytes()),
    readme_index=next(v["sha256"] for n in atlas["nodes"] for v in n["evidence"] if v["path"]=="README.md"))
print(json.dumps(results, indent=2, ensure_ascii=False))
