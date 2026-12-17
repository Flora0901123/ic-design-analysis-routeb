"""Run GPU whole-chip Stage 6 (4-block P&R) -> Stage 7 (4-block OpenRCX + hierarchical native DRC/LVS/antenna)
-> Stage 8 (whole-top P&R + full-chip OpenSTA + complete native signoff), reusing already-verified Stage 1-5."""
from pathlib import Path
import hashlib, json, os, subprocess, sys, time, traceback

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
STAMP = time.strftime("%Y%m%d-%H%M%S", time.gmtime())
O = P / f"gpu-v5r14-v8-stage6-to-8-{STAMP}"
O.mkdir(exist_ok=False)


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1024 * 1024), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def atomic_write(p: Path, obj):
    tmp = p.with_suffix(".new")
    tmp.write_text(json.dumps(obj, indent=2, ensure_ascii=False), encoding="utf-8")
    tmp.replace(p)


state = {
    "status": "STARTING_STAGE6_TO_8",
    "pid": os.getpid(),
    "source_sha256": sha(Path(__file__)),
    "start_epoch": time.time(),
    "full_gpu_signoff": False,
    "stages": [],
}


def save():
    atomic_write(O / "status.json", state)


def run_py(tag: str, script: Path):
    row = {"stage": tag, "script": str(script), "source_sha256": sha(script), "start_epoch": time.time()}
    state["stages"].append(row)
    state["status"] = tag.upper()
    save()
    log_path = O / f"{tag}.log"
    with log_path.open("xb") as log:
        p = subprocess.Popen([sys.executable, str(script)], stdout=log, stderr=subprocess.STDOUT)
        row["pid"] = p.pid
        save()
        code = p.wait()
    row.update(exit_code=code, end_epoch=time.time(), log_sha256=sha(log_path))
    save()
    assert code == 0, (tag, code, log_path.read_text(errors="replace")[-2000:])


def main():
    assert sys.platform == "linux"
    handoff = read(P / "same-version-block-input-continuation-20261129/status.json")
    assert handoff["status"] == "SAME_VERSION_BLOCK_INPUTS_READY_FOR_ROUTE", handoff
    save()
    try:
        run_py("06-implement-four-blocks", A / "implement_same_version_gpu_blocks_20261129.py")
        assert read(P / "same-version-four-block-implementation-20261129/status.json")["status"] == "SAME_VERSION_FOUR_BLOCKS_ROUTER_DRC_ANTENNA_ZERO_EXPORTED"
        run_py("07-check-four-blocks", A / "check_same_version_gpu_blocks_20261129.py")
        assert read(P / "same-version-four-block-nominal-checks-20261129/status.json")["status"] == "SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS"
        run_py("08-implement-whole-top", A / "implement_same_version_gpu_top_20261129.py")
        state.update(status="GPU_V5R14_V8_STAGE6_TO_8_COMPLETED", end_epoch=time.time())
        save()
        print(json.dumps(state, ensure_ascii=False), flush=True)
    except Exception as ex:
        state.update(status="GPU_V5R14_V8_STAGE6_TO_8_REPAIR_REQUIRED", end_epoch=time.time(), error=repr(ex), traceback=traceback.format_exc())
        save()
        raise


if __name__ == "__main__":
    main()
