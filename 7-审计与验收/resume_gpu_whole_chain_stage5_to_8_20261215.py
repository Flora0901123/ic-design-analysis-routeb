"""Resume 164-macro GPU whole-chip physical chain from Stage 5 (reusing verified Stages 1-4b:
floorplan used-family-same-version-floorplan-20261215-034459 and
partition used-family-four-partitions-20261215-025910) through Stage 8 whole-top signoff."""
from pathlib import Path
import hashlib, json, os, subprocess, sys, time, traceback

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
STAMP = time.strftime("%Y%m%d-%H%M%S", time.gmtime())
O = P / f"gpu-v5r14-v8-whole-chain-resume-{STAMP}"
O.mkdir(exist_ok=False)

F = P / "used-family-same-version-floorplan-20261215-034459"
Q = P / "used-family-four-partitions-20261215-025910"


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1024 * 1024), b""):
            h.update(b)
    return h.hexdigest()


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def atomic_write(p: Path, obj):
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(".new")
    tmp.write_text(json.dumps(obj, indent=2, ensure_ascii=False), encoding="utf-8")
    tmp.replace(p)


state = {
    "status": "RESUMING_GPU_WHOLE_CHAIN_STAGE5_TO_8",
    "pid": os.getpid(),
    "source_sha256": sha(Path(__file__)),
    "start_epoch": time.time(),
    "floorplan_directory": str(F),
    "partition_directory": str(Q),
    "full_gpu_signoff": False,
    "stages": [],
}


def save():
    atomic_write(O / "status.json", state)


def run_py(tag: str, script: Path, args=()):
    row = {"stage": tag, "script": str(script), "source_sha256": sha(script), "start_epoch": time.time()}
    state["stages"].append(row)
    state["status"] = tag.upper()
    save()
    log_path = O / f"{tag}.log"
    with log_path.open("xb") as log:
        p = subprocess.Popen([sys.executable, str(script), *args], stdout=log, stderr=subprocess.STDOUT)
        row["pid"] = p.pid
        save()
        code = p.wait()
    row.update(exit_code=code, end_epoch=time.time(), log_sha256=sha(log_path))
    save()
    assert code == 0, (tag, code, log_path.read_text(errors="replace")[-2000:])
    return log_path.read_text(errors="replace")


def main():
    assert sys.platform == "linux", "Run inside WSL Ubuntu-24.04"
    assert read(F / "receipt.json")["status"] == "QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS"
    assert read(Q / "status.json")["status"] == "QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS"
    save()
    try:
        # Stage 5: Prepare 4-block physical inputs + exact netlist connectivity check
        B = P / f"used-family-four-block-inputs-{STAMP}"
        run_py(
            "05-prepare-four-block-inputs",
            A / "prepare_same_version_gpu_blocks_20261129.py",
            ["--floorplan", str(F), "--partition", str(Q), "--out", str(B)],
        )
        b_stat = read(B / "status.json")
        assert b_stat["status"] == "SAME_VERSION_FOUR_BLOCK_INPUTS_AND_CONNECTIVITY_PASS", b_stat
        state["block_inputs_directory"] = str(B)
        save()

        # Emit handoff receipt expected by implement_same_version_gpu_blocks_20261129.py
        handoff_dir = P / "same-version-block-input-continuation-20261129"
        handoff_dir.mkdir(exist_ok=True)
        atomic_write(
            handoff_dir / "status.json",
            {
                "status": "SAME_VERSION_BLOCK_INPUTS_READY_FOR_ROUTE",
                "pid": os.getpid(),
                "output_directory": str(B),
                "output_receipt_sha256": sha(B / "status.json"),
                "floorplan_directory": str(F),
                "partition_directory": str(Q),
                "full_chip_signoff": False,
            },
        )

        # Stage 6: 4-block P&R
        run_py("06-implement-four-blocks", A / "implement_same_version_gpu_blocks_20261129.py")
        w_stat = read(P / "same-version-four-block-implementation-20261129/status.json")
        assert w_stat["status"] == "SAME_VERSION_FOUR_BLOCKS_ROUTER_DRC_ANTENNA_ZERO_EXPORTED", w_stat

        # Stage 7: 4-block actual RCX + complete native DRC/LVS/antenna
        run_py("07-check-four-blocks", A / "check_same_version_gpu_blocks_20261129.py")
        k_stat = read(P / "same-version-four-block-nominal-checks-20261129/status.json")
        assert k_stat["status"] == "SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS", k_stat

        # Stage 8: Whole-top GPU P&R + STA + native checks
        run_py("08-implement-whole-top", A / "implement_same_version_gpu_top_20261129.py")
        state.update(status="GPU_V5R14_V8_WHOLE_CHAIN_COMPLETED", end_epoch=time.time())
        save()
        print(json.dumps(state, ensure_ascii=False), flush=True)
    except Exception as ex:
        state.update(
            status="GPU_V5R14_V8_WHOLE_CHAIN_REPAIR_REQUIRED",
            end_epoch=time.time(),
            error=repr(ex),
            traceback=traceback.format_exc(),
        )
        save()
        raise


if __name__ == "__main__":
    main()
