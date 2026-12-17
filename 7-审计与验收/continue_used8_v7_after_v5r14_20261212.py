"""V7 (8x1024) continuation after 32x256 v5r14 full physical & VCD activity seal (2026-12-12).

Binds strictly to nominal-acceptance-v5r14-20261212.json (unannotated=0, DRC=[0], LVS PASS,
Magic 8.3 rev306 native antenna=0, OpenRCX TT setup/hold PASS) and verified 8x1024 checkpoint
11b89326ce3cde4b27d54fb43f29765869baf8b6919273f94b696d87f4df5d7a, then invokes
resume_used_macro_antenna_rounds_20261127.py cleanly in a fresh directory.
"""
import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
C = E / "GPU-used-port-memory-8x1024-physical-v7-20261127"
T = E / "GPU-used-port-memory-32x256-physical-v5-20261129"
O = C / ("resume-v7-after-v5r14-" + time.strftime("%Y%m%d-%H%M%S", time.gmtime()))
O.mkdir(exist_ok=False)


def read(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def verify_v5r14_seal():
    seal_path = T / "nominal-acceptance-v5r14-20261212.json"
    seal = read(seal_path)
    assert seal["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED", seal
    assert seal["full_gds_drc"] == 0 and seal["router_drc"] == 0
    assert seal["native_full_gds_antenna_feedback"] == 0
    assert seal["strict_lvs"] is True
    assert seal["activity_unannotated_pins"] == 0
    assert seal["setup_slack_ns"] >= 0 and seal["hold_slack_ns"] >= 0
    return {
        "seal_path": str(seal_path),
        "seal_sha256": sha(seal_path),
        "v5r14_odb_sha256": seal["routed_odb_sha256"],
    }


def main():
    v5r14 = verify_v5r14_seal()
    source = C / "serialized-memory-handoff-20261127-150602" / "checkpoint.odb"
    guides = source.parent / "route.guide"
    verified = C / "resume-serialized-v2-20261127"
    assert sha(source) == sha(verified / "source.odb") == "11b89326ce3cde4b27d54fb43f29765869baf8b6919273f94b696d87f4df5d7a"
    raw = (verified / "reopen.log").read_text(encoding="utf-8", errors="replace")
    assert "ROUTEB_RESUME_REOPEN_PASS 51874 37057" in raw
    assert "All shapes on net VDD are connected." in raw and "All shapes on net VSS are connected." in raw

    state = {
        "status": "RUNNING_FRESH_PROCESS_8X1024_ANTENNA_ROUNDS",
        "controller_pid": os.getpid(),
        "controller_source_sha256": sha(Path(__file__)),
        "resume_directory": str(O),
        "source_checkpoint_sha256": sha(source),
        "verified_reopen_log_sha256": sha(verified / "reopen.log"),
        "qualified_32x256_v5r14": v5r14,
        "full_gpu_signoff": False,
        "start_epoch": time.time(),
    }

    def save():
        tmp = O / "status.new"
        tmp.write_text(json.dumps(state, indent=2, ensure_ascii=False), encoding="utf-8")
        tmp.replace(O / "status.json")

    save()
    script = A / "resume_used_macro_antenna_rounds_20261127.py"
    try:
        with (O / "resume.log").open("xb") as log:
            p = subprocess.Popen(
                [sys.executable, str(script), "--shape", "8x1024", "--source", str(source), "--guides", str(guides)],
                stdout=log,
                stderr=subprocess.STDOUT,
            )
            state["resume_pid"] = p.pid
            save()
            code = p.wait()
        c_status = read(C / "status.json")
        state.update(exit_code=code, end_epoch=time.time(), candidate_status=c_status.get("status"))
        assert code == 0 and c_status.get("status") == "PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING", (code, c_status)
        state["status"] = "SERIALIZED_8X1024_PHYSICAL_EXPORTED"
    except Exception as ex:
        state.update(status="SERIALIZED_8X1024_CONTINUATION_REPAIR_REQUIRED", end_epoch=time.time(), error=repr(ex))
        save()
        raise
    save()
    print(json.dumps(state, ensure_ascii=False), flush=True)


if __name__ == "__main__":
    main()
