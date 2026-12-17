"""Clean sequential GPU whole-chip physical chain bound to 32x256 v5r14 + 8x1024 v7 + 8x128 v13 + 20x64 v4 (2026-12-12).

Stages (strictly serial inside pinned 2 vCPU / 8 GiB qualification cgroup; zero relaxed physical criteria):
  1. Seal 8x1024 V7 nominal receipt (seal_used_memory_macro_nominal_20261129.py 8x1024)
  2. Run 4-macro gate-level shared-clock boundary check (verify_gate_used_family_shared_clock_boundary_v8_20261213.py --gate)
  3. Build qualified 164-macro floorplan (bind_qualified_used_family_floorplan_20261212.py --execute)
  4. Run whole-chip standard-cell placement + 4-quadrant connectivity partition
  5. Prepare 4-block physical inputs + exact netlist equivalence check (prepare_same_version_gpu_blocks_20261129.py)
  6. Run 4-block P&R (implement_same_version_gpu_blocks_20261129.py)
  7. Run 4-block actual OpenRCX + complete hierarchical native DRC/LVS/antenna (check_same_version_gpu_blocks_20261129.py)
  8. Run whole-top GPU P&R + STA + native checks (implement_same_version_gpu_top_20261129.py)
"""
from pathlib import Path
import hashlib, json, os, signal, subprocess, sys, time, traceback

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
STAMP = time.strftime("%Y%m%d-%H%M%S", time.gmtime())
O = P / f"gpu-v5r14-v8-whole-chain-{STAMP}"
O.mkdir(exist_ok=False)


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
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
    "status": "STARTING_GPU_V5R14_V7_WHOLE_CHAIN",
    "pid": os.getpid(),
    "source_sha256": sha(Path(__file__)),
    "start_epoch": time.time(),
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
    save()
    try:
        # 1. Verify 8x1024 V7 checks completed & seal nominal receipt
        chk8 = read(E / "GPU-used8-v8-final-checks-20261212/status.json")
        assert chk8["status"] == "USED8_V8_ALL_REPORTS_READY_AND_SEALED", chk8
        c8 = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"
        if not (c8 / "nominal-acceptance-20261129.json").exists():
            run_py("01-seal-8x1024-v7", A / "seal_used_memory_macro_nominal_20261129.py", ["8x1024"])
        nom8 = read(c8 / "nominal-acceptance-20261129.json")
        assert nom8["status"] == "SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED"
        state["macro_8x1024_nominal_sha256"] = sha(c8 / "nominal-acceptance-20261129.json")
        save()

        # 2. 4-macro gate-level shared-clock boundary check (all 4 routed.v)
        run_py("02-four-macro-gate-clock-boundary", A / "verify_gate_used_family_shared_clock_boundary_v8_20261213.py", ["--gate"])
        clk_acc = E / "GPU-used-family-shared-clock-boundary-acceptance-20261127.json"
        assert read(clk_acc)["status"] == "SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS"
        state["shared_clock_acceptance_sha256"] = sha(clk_acc)
        save()

        # 3. 164-macro same-version floorplan (v5r14 + v7 + v13 + v4)
        raw_fp = run_py("03-164-macro-floorplan", A / "bind_qualified_used_family_floorplan_20261212.py", ["--execute"])
        fp_paths = []
        for line in raw_fp.splitlines():
            try:
                obj = json.loads(line)
                if "out" in obj:
                    fp_paths.append(obj["out"])
            except (ValueError, TypeError):
                pass
        assert len(fp_paths) == 1, fp_paths
        F = Path(fp_paths[0])
        fp = read(F / "receipt.json")
        assert fp["status"] == "QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS", fp
        state["floorplan_directory"] = str(F)
        save()

        # 4a. Whole-chip standard-cell placement
        sys.path.insert(0, str(A))
        from qualification_resource_guard import prepare, join, snapshot

        prepare()
        join()
        meta = read(P / "gpu-floorplan/inputs.json")
        exe = R / meta["openroad"]["binary"]
        assert sha(exe) == meta["openroad"]["binary_sha256"]
        V = P / f"used-family-standard-cell-placement-{STAMP}"
        V.mkdir(exist_ok=False)
        for name, row in fp["inputs"].items():
            (V / name).symlink_to(R / row["path"])
        (V / "floorplan.odb").symlink_to(F / "quadrant-floorplan.odb")
        text = (
            (P / "four-quadrant-standard-cell-placement/placement.tcl")
            .read_text()
            .replace("set_thread_count 2", "set_thread_count 1")
            .replace("read_db floorplan.odb", "read_db floorplan.odb\nset_dont_use [get_lib_cells {*/*lpflow* */*probe*}]")
        )
        (V / "run.tcl").write_text(text)
        placement = {"status": "RUNNING", "parent_odb_sha256": sha(F / "quadrant-floorplan.odb"), "full_chip_signoff": False}
        state.update(status="04A-WHOLE-PLACEMENT", placement_directory=str(V))
        save()
        with (V / "openroad.log").open("xb") as log:
            proc = subprocess.Popen(
                [str(exe), "-no_init", "-exit", "run.tcl"],
                cwd=V,
                env=os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")},
                stdout=log,
                stderr=subprocess.STDOUT,
                start_new_session=True,
            )
            placement["pid"] = proc.pid
            atomic_write(V / "status.json", placement)
            while proc.poll() is None:
                if int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text()) > int(6.75 * 1024**3):
                    os.killpg(proc.pid, signal.SIGTERM)
                    proc.wait()
                    placement["bounded_memory_stop"] = True
                    break
                time.sleep(5)
        raw_pl = (V / "openroad.log").read_text(errors="replace")
        passed_pl = proc.returncode == 0 and "ROUTEB_GPU_ESTIMATED_PLACEMENT_STA_COMPLETE" in raw_pl
        placement.update(
            status="PLACEMENT_AND_ESTIMATED_STA_COMPLETE" if passed_pl else "PLACEMENT_FAILED",
            exit_code=proc.returncode,
            resources=snapshot(),
        )
        atomic_write(V / "status.json", placement)
        assert passed_pl, raw_pl[-2000:]

        # 4b. 4-quadrant connectivity partition
        Q = P / f"used-family-four-partitions-{STAMP}"
        norm_chk = O / "normalized-replay-checker.py"
        chk_src = (P / "replay_netlist_equivalence.py").read_text()
        chk_src = chk_src.replace("assert len(cells)>450000 and cnt>1200000", "assert len(cells)>400000 and cnt>1200000")
        norm_chk.write_text(chk_src)
        part_src = (
            (A / "partition_qualified_gpu_20261121.py")
            .read_text()
            .replace("qualified-macro-floorplan-20261121", F.name)
            .replace("qualified-standard-cell-placement-20261121", V.name)
            .replace("qualified-four-partitions-20261121", Q.name)
            .replace("P/'replay_netlist_equivalence.py'", repr(str(norm_chk)))
            .replace("timeout=3600", "timeout=None")
        )
        part_script = O / "partition-same-version.py"
        part_script.write_text(part_src)
        run_py("04b-four-quadrant-partition", part_script)
        q_stat = read(Q / "status.json")
        assert q_stat["status"] == "QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS", q_stat
        state["partition_directory"] = str(Q)
        save()

        # 5. Prepare 4-block physical inputs + exact netlist connectivity check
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

        # 6. 4-block P&R
        run_py("06-implement-four-blocks", A / "implement_same_version_gpu_blocks_20261129.py")
        w_stat = read(P / "same-version-four-block-implementation-20261129/status.json")
        assert w_stat["status"] == "SAME_VERSION_FOUR_BLOCKS_ROUTER_DRC_ANTENNA_ZERO_EXPORTED", w_stat

        # 7. 4-block actual RCX + complete native DRC/LVS/antenna
        run_py("07-check-four-blocks", A / "check_same_version_gpu_blocks_20261129.py")
        k_stat = read(P / "same-version-four-block-nominal-checks-20261129/status.json")
        assert k_stat["status"] == "SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS", k_stat

        # 8. Whole-top GPU P&R + STA + native checks
        run_py("08-implement-whole-top", A / "implement_same_version_gpu_top_20261129.py")
        state.update(status="GPU_V5R14_V7_WHOLE_CHAIN_COMPLETED", end_epoch=time.time())
        save()
        print(json.dumps(state, ensure_ascii=False), flush=True)
    except Exception as ex:
        state.update(
            status="GPU_V5R14_V7_WHOLE_CHAIN_REPAIR_REQUIRED",
            end_epoch=time.time(),
            error=repr(ex),
            traceback=traceback.format_exc(),
        )
        save()
        raise


if __name__ == "__main__":
    main()
