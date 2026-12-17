"""Summarise the sqrt(5) Q&A runs across all backends and variants.

Parses:
  - CPU baseline JSON  : outputs/cpu-sqrt5.log
  - CPU optimized JSON : outputs/cpu-sqrt5-opt.log
  - GPU baseline log   : outputs/gpu-sqrt5/run.log     (STEP_DONE / TIMING)
  - GPU optimized log  : outputs/gpu-sqrt5-opt/run.log (STEP_DONE / TIMING)

Writes a Markdown + JSON comparison table to outputs/根号5问答-优化版对比.md/.json
Missing / partial data is reported as such -- nothing is fabricated.
"""
from __future__ import annotations

import json
import re
import sys
from pathlib import Path

OUT = Path(r"C:/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs")

GOLDEN = [67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]
GOLDEN_TEXT = "我无法获知实时天气。"

STEP_RE = re.compile(r"^STEP_DONE\s+(\d+)\s+token=(\d+)\s+count=(\d+)")
TIMING_RE = re.compile(r"^TIMING\s+step=(\d+)\s+cumulative_kernel_cycles=(\d+)\s+wall_seconds=([0-9.]+)")


def parse_cpu_json(path: Path) -> dict | None:
    """CPU logs are a JSON document with a trailing EXIT= line."""
    if not path.exists():
        return None
    text = path.read_text(encoding="utf-8", errors="replace")
    # strip trailing EXIT= lines and any leading noise before the first '{'
    start = text.find("{")
    if start < 0:
        return None
    body = text[start:]
    end = body.rfind("}")
    if end < 0:
        return None
    body = body[: end + 1]
    try:
        doc = json.loads(body)
    except json.JSONDecodeError as exc:
        return {"_parse_error": f"JSONDecodeError: {exc}", "_raw_tail": text[-400:]}
    runs = doc.get("runs") or []
    run0 = runs[0] if runs else {}
    return {
        "variant": doc.get("variant"),
        "requested_variant": doc.get("requested_variant"),
        "status": doc.get("status"),
        "question": doc.get("question"),
        "tokens": run0.get("tokens"),
        "token_match": run0.get("token_match"),
        "ttft_cycles": run0.get("ttft_cycles"),
        "per_token_decode_cycles": run0.get("per_token_decode_cycles"),
        "session_cycles": run0.get("session_cycles"),
        "decode_intervals_cycles": run0.get("decode_intervals_cycles"),
        "operator_cycles": run0.get("operator_cycles"),
        "token_and_metrics_validation": doc.get("token_and_metrics_validation"),
        "checkpoint_sha256": doc.get("checkpoint_sha256"),
        "baseline_sha256": doc.get("baseline_sha256"),
        "candidate_sha256": doc.get("candidate_sha256"),
        "formal_baseline": doc.get("formal_baseline"),
        "out": doc.get("out"),
        "complete": run0.get("complete"),
        "runs_count": len(runs),
    }


def parse_gpu_log(path: Path) -> dict | None:
    """GPU RTLSIM logs interleave DMA traces with STEP_DONE / TIMING markers."""
    if not path.exists():
        return None
    steps: list[tuple[int, int]] = []      # (step, token)
    timings: dict[int, dict] = {}
    fault_lines = 0
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        m = STEP_RE.match(line)
        if m:
            steps.append((int(m.group(1)), int(m.group(2))))
            continue
        m = TIMING_RE.match(line)
        if m:
            timings[int(m.group(1))] = {
                "cumulative_kernel_cycles": int(m.group(2)),
                "wall_seconds": float(m.group(3)),
            }
            continue
        if "fault=1" in line:
            fault_lines += 1

    tokens = [tok for _, tok in sorted(steps)]
    # prefill = step 0 cumulative; per-token = mean of positive deltas
    prefill = timings.get(0, {}).get("cumulative_kernel_cycles")
    deltas = []
    ordered = sorted(timings)
    for prev, cur in zip(ordered, ordered[1:]):
        d = timings[cur]["cumulative_kernel_cycles"] - timings[prev]["cumulative_kernel_cycles"]
        if d > 0:
            deltas.append(d)
    session = timings[ordered[-1]]["cumulative_kernel_cycles"] if ordered else None
    return {
        "tokens": tokens,
        "token_count": len(tokens),
        "token_match_prefix": tokens == GOLDEN[: len(tokens)] if tokens else None,
        "token_match_full": tokens == GOLDEN,
        "prefill_cycles": prefill,
        "per_token_decode_cycles": (sum(deltas) / len(deltas)) if deltas else None,
        "decode_deltas": deltas,
        "session_cycles": session,
        "steps_completed": len(tokens),
        "timings": {str(k): v for k, v in timings.items()},
        "fault_lines": fault_lines,
        "wall_seconds_last": timings[ordered[-1]]["wall_seconds"] if ordered else None,
    }


def pct(new, old) -> str:
    if new is None or old in (None, 0):
        return "n/a"
    return f"{(new - old) / old * 100:+.3f}%"


def fmt(v, nd=0):
    if v is None:
        return "—"
    if isinstance(v, float):
        return f"{v:,.{nd}f}"
    return f"{v:,}"


def main() -> int:
    cpu_base = parse_cpu_json(OUT / "cpu-sqrt5.log")
    cpu_opt = parse_cpu_json(OUT / "cpu-sqrt5-opt.log")
    gpu_base = parse_gpu_log(OUT / "gpu-sqrt5" / "run.log")
    gpu_opt = parse_gpu_log(OUT / "gpu-sqrt5-opt" / "run.log")

    result = {
        "question": "根号5等于几",
        "golden_tokens": GOLDEN,
        "golden_text": GOLDEN_TEXT,
        "cpu_baseline": cpu_base,
        "cpu_optimized": cpu_opt,
        "gpu_baseline": gpu_base,
        "gpu_optimized": gpu_opt,
    }
    (OUT / "根号5问答-优化版对比.json").write_text(
        json.dumps(result, ensure_ascii=False, indent=2), encoding="utf-8"
    )

    L = []
    L.append("# 「根号5等于几」优化版后端问答 — 三后端 × 两版本对比\n")
    L.append(f"参考 token 序列（host golden）：`{GOLDEN}` → 「{GOLDEN_TEXT}」\n")

    # ---- 正确性 ----
    L.append("## 一、正确性：token 序列是否与 golden 一致\n")
    L.append("| 后端 | 版本 | 完成 token 数 | token 序列 | 与 golden |")
    L.append("|---|---|---:|---|---|")
    for label, d, kind in (
        ("CPU VexRiscv RTL", cpu_base, "cpu"),
        ("CPU VexRiscv RTL", cpu_opt, "cpu"),
        ("GPU RTLSIM", gpu_base, "gpu"),
        ("GPU RTLSIM", gpu_opt, "gpu"),
    ):
        if not d:
            L.append(f"| {label} | — | — | 无数据 | — |")
            continue
        if kind == "cpu":
            ver = d.get("variant") or "?"
            toks = d.get("tokens") or []
            match = "PASS" if toks == GOLDEN else ("前缀一致" if toks == GOLDEN[: len(toks)] else "FAIL")
            L.append(f"| {label} | {ver} | {len(toks)}/11 | `{','.join(map(str,toks))}` | {match} |")
        else:
            ver = "optimized" if "opt" in str(d) else "baseline"
            toks = d.get("tokens") or []
            match = "PASS" if d.get("token_match_full") else (
                "前缀一致" if d.get("token_match_prefix") else "FAIL"
            )
            L.append(f"| {label} | — | {len(toks)}/11 | `{','.join(map(str,toks))}` | {match} |")

    # ---- 三组指标 ----
    L.append("\n## 二、三组交互指标（基线 vs 优化）\n")
    L.append("| 后端 | 指标 | 基线 | 优化版 | 变化 |")
    L.append("|---|---|---:|---:|---:|")

    def row(backend, name, b, o, nd=0):
        L.append(f"| {backend} | {name} | {fmt(b, nd)} | {fmt(o, nd)} | {pct(o, b)} |")

    cb, co = cpu_base or {}, cpu_opt or {}
    row("CPU", "首 token (TTFT) cycles", cb.get("ttft_cycles"), co.get("ttft_cycles"))
    row("CPU", "每 token 解码 cycles", cb.get("per_token_decode_cycles"), co.get("per_token_decode_cycles"), 2)
    row("CPU", "整会话 cycles", cb.get("session_cycles"), co.get("session_cycles"))

    gb, go = gpu_base or {}, gpu_opt or {}
    row("GPU", "首 token (prefill) cycles", gb.get("prefill_cycles"), go.get("prefill_cycles"))
    row("GPU", "每 token 解码 cycles", gb.get("per_token_decode_cycles"), go.get("per_token_decode_cycles"), 2)
    row("GPU", "整会话 cycles", gb.get("session_cycles"), go.get("session_cycles"), 2)

    # ---- 数据完整性 ----
    L.append("\n## 三、数据完整性\n")
    L.append("| 项 | 状态 |")
    L.append("|---|---|")
    L.append(f"| CPU baseline 完整 | {cb.get('complete')} (runs={cb.get('runs_count')}) |")
    L.append(f"| CPU optimized 完整 | {co.get('complete')} (runs={co.get('runs_count')}) |")
    L.append(f"| CPU token 校验 | {cb.get('token_and_metrics_validation')} / {co.get('token_and_metrics_validation')} |")
    L.append(f"| GPU baseline 步数 | {gb.get('steps_completed')}/11 |")
    L.append(f"| GPU optimized 步数 | {go.get('steps_completed')}/11 |")
    L.append(f"| GPU baseline fault 行 | {gb.get('fault_lines')} |")
    L.append(f"| GPU optimized fault 行 | {go.get('fault_lines')} |")

    L.append("\n## 四、口径说明\n")
    L.append("- CPU：`mcycle` 环绕 `mini_native_generate`，不含启动、输入搬运、host 分词；EOS 计入解码区间。")
    L.append("- GPU：`cumulative_kernel_cycles` 为 kernel entry-to-return 周期，来源于 RTLSIM；仿真墙钟时间不等于硅上延迟。")
    L.append("- 两平台测量边界不同，**不可跨平台直接比较绝对周期**，只能各自做基线 vs 优化的相对比较。")
    L.append("- 未完成的格子一律标 `—`，不做任何推算填充。")

    md = "\n".join(L) + "\n"
    (OUT / "根号5问答-优化版对比.md").write_text(md, encoding="utf-8")
    print(md)
    return 0


if __name__ == "__main__":
    sys.exit(main())
