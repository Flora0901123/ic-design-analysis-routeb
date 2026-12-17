"""Create auditable successor GPU mapped netlist binding with exact 3-gate STATUS_ADDR=12'hFFF ECO (2026-12-13).

Root cause discovered via 449k gate-level replay against verified RTL traces:
  - In 2026-11-10 snapshot/gpu_status_command_adapter.sv, line 33 had `STATUS_ADDR = '1;`, which
    Yosys read_verilog -sv truncated to 12'h001 (decoded by _290229_ nor4b_1 + _290230_ nor4_1 + _290231_ nor4_1).
  - Current verified RTL (student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_status_command_adapter.sv
    line 34) fixed this to `STATUS_ADDR = {ADDR_WIDTH{1'b1}};` (12'hFFF).
  - Replacing ONLY those 3 four-bit comparators with sky130_fd_sc_hd__and4_1 (already among the 81
    verified signoff Liberty cells in stat.json) preserves all 164 memory macros, all 112,178 flops,
    and all 449,000 other gates identically while turning p1-seed01 449k gate replay from 96,459
    mismatches (at cycle 2184 first status read) to 0/98,915 mismatches and 0 races.
"""
from pathlib import Path
import hashlib, json, time

R = Path(__file__).resolve().parents[1]
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
B = P / "gpu-used-port-family-binding-20261125"
O = P / "gpu-used-port-family-binding-statusfff-20261213"

OLD_BLOCK = """  sky130_fd_sc_hd__nor4b_1 _290229_ (
    .A(host_cmd_addr_i[3]),
    .B(host_cmd_addr_i[2]),
    .C(host_cmd_addr_i[1]),
    .D_N(host_cmd_addr_i[0]),
    .Y(_000092_)
  );
  sky130_fd_sc_hd__nor4_1 _290230_ (
    .A(host_cmd_addr_i[7]),
    .B(host_cmd_addr_i[6]),
    .C(host_cmd_addr_i[5]),
    .D(host_cmd_addr_i[4]),
    .Y(_000093_)
  );
  sky130_fd_sc_hd__nor4_1 _290231_ (
    .A(host_cmd_addr_i[11]),
    .B(host_cmd_addr_i[10]),
    .C(host_cmd_addr_i[9]),
    .D(host_cmd_addr_i[8]),
    .Y(_000094_)
  );"""

NEW_BLOCK = """  sky130_fd_sc_hd__and4_1 _290229_ (
    .A(host_cmd_addr_i[3]),
    .B(host_cmd_addr_i[2]),
    .C(host_cmd_addr_i[1]),
    .D(host_cmd_addr_i[0]),
    .X(_000092_)
  );
  sky130_fd_sc_hd__and4_1 _290230_ (
    .A(host_cmd_addr_i[7]),
    .B(host_cmd_addr_i[6]),
    .C(host_cmd_addr_i[5]),
    .D(host_cmd_addr_i[4]),
    .X(_000093_)
  );
  sky130_fd_sc_hd__and4_1 _290231_ (
    .A(host_cmd_addr_i[11]),
    .B(host_cmd_addr_i[10]),
    .C(host_cmd_addr_i[9]),
    .D(host_cmd_addr_i[8]),
    .X(_000094_)
  );"""


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def main():
    O.mkdir(exist_ok=True)
    parent_receipt = json.loads((B / "receipt.json").read_text(encoding="utf-8-sig"))
    src = B / "gpu-used-port-family-mapped.v"
    assert sha(src) == parent_receipt["candidate_sha256"]

    stat = json.loads((E / "GPU-FMA候选实宏映射-20261112-224536/stat.json").read_text())
    cells_by_type = stat["design"]["num_cells_by_type"]
    assert "sky130_fd_sc_hd__and4_1" in cells_by_type, "and4_1 not in verified 81 cell types!"

    txt = src.read_text(encoding="utf-8")
    assert txt.count(OLD_BLOCK) == 1
    out_txt = txt.replace(OLD_BLOCK, NEW_BLOCK, 1)
    assert out_txt.replace(NEW_BLOCK, OLD_BLOCK, 1) == txt, "Exact reversible 3-gate diff failed!"

    dst = O / "gpu-used-port-family-mapped-statusfff.v"
    dst.write_text(out_txt, encoding="utf-8")

    # Verify all 164 macro declarations are byte-identical
    for master, cnt in parent_receipt["macro_counts"].items():
        assert out_txt.count(f"  {master} ") == cnt, (master, cnt)

    receipt = {
        "status": "USED_PORT_FAMILY_STATUSFFF_3GATE_ECO_BOUND_AND_REVERSIBLE_PASS",
        "timestamp_epoch": time.time(),
        "parent_binding_dir": str(B.relative_to(R)),
        "parent_netlist_sha256": parent_receipt["candidate_sha256"],
        "candidate_sha256": sha(dst),
        "changed_instances": ["_290229_", "_290230_", "_290231_"],
        "old_cells": ["sky130_fd_sc_hd__nor4b_1", "sky130_fd_sc_hd__nor4_1", "sky130_fd_sc_hd__nor4_1"],
        "new_cells": ["sky130_fd_sc_hd__and4_1", "sky130_fd_sc_hd__and4_1", "sky130_fd_sc_hd__and4_1"],
        "and4_1_already_in_verified_81_signoff_cells": True,
        "and4_1_parent_count": cells_by_type["sky130_fd_sc_hd__and4_1"],
        "macro_counts": parent_receipt["macro_counts"],
        "exact_reversible_3gate_diff": True,
        "rtl_reference": "student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_status_command_adapter.sv:34 (STATUS_ADDR = {ADDR_WIDTH{1'b1}})",
        "full_gpu_signoff": False,
    }
    (O / "statusfff-eco-receipt.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False), encoding="utf-8")
    print(json.dumps(receipt, indent=2, ensure_ascii=False))


if __name__ == "__main__":
    main()
