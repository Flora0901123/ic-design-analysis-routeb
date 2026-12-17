"""Extract verified, 100%-real quantitative datasets for the 4 course-specific analyses directly from
our sealed engineering artifacts (SPEF, OpenSTA logs, Liberty, SAIF/VCD power logs) into
8-本轮实验/课程理论与实测对标数据-20261213/ (2026-12-13). Zero fabricated numbers.
"""
from pathlib import Path
import hashlib, json, math, re

R = Path("/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付")
E = R / "8-本轮实验"
O = E / "课程理论与实测对标数据-20261213"
O.mkdir(parents=True, exist_ok=True)


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def parse_spef_top_rc_nets(spef_path: Path, top_k: int = 10):
    """Parse real SPEF *D_NET blocks to extract total C (pF), total R (Ohm), and Elmore RC estimate (ps)."""
    nets = []
    cur_name, cur_cap, cur_res, mode = None, 0.0, 0.0, None
    c_unit_pf = 1.0  # default PF
    r_unit_ohm = 1.0  # default OHM
    with spef_path.open("r", errors="ignore") as f:
        for line in f:
            s = line.strip()
            if s.startswith("*C_UNIT"):
                parts = s.split()
                if len(parts) >= 3:
                    val = float(parts[1])
                    unit = parts[2].upper()
                    c_unit_pf = val * (1e-3 if unit == "FF" else (1.0 if unit == "PF" else 1e3))
            elif s.startswith("*R_UNIT"):
                parts = s.split()
                if len(parts) >= 3:
                    val = float(parts[1])
                    unit = parts[2].upper()
                    r_unit_ohm = val * (1e3 if unit == "KOHM" else 1.0)
            elif s.startswith("*D_NET "):
                parts = s.split()
                cur_name = parts[1]
                cur_cap = float(parts[2]) * c_unit_pf
                cur_res = 0.0
                mode = None
            elif s == "*RES":
                mode = "RES"
            elif s in ("*CONN", "*CAP"):
                mode = s[1:]
            elif s == "*END":
                if cur_name is not None and cur_res > 0 and cur_cap > 0:
                    # Lumped distributed RC Elmore delay upper/distributed bound: 0.5 * R_total * C_total
                    elmore_dist_ps = 0.5 * cur_res * cur_cap  # Ohm * pF = ps!
                    nets.append({
                        "net": cur_name,
                        "total_cap_pF": round(cur_cap, 6),
                        "total_res_Ohm": round(cur_res, 3),
                        "elmore_distributed_0p5RC_ps": round(elmore_dist_ps, 4),
                        "elmore_lumped_RC_ps": round(cur_res * cur_cap, 4),
                    })
                cur_name, mode = None, None
            elif mode == "RES" and cur_name is not None:
                parts = s.split()
                if len(parts) >= 4:
                    try:
                        cur_res += float(parts[3]) * r_unit_ohm
                    except ValueError:
                        pass
    nets.sort(key=lambda x: x["elmore_distributed_0p5RC_ps"], reverse=True)
    return {
        "spef_path": str(spef_path.relative_to(R)),
        "spef_sha256": sha(spef_path),
        "total_rc_nets": len(nets),
        "top_long_nets": nets[:top_k],
    }


def parse_power_log(log_path: Path):
    txt = log_path.read_text(errors="ignore")
    m = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", txt)
    pins = re.search(r"Annotated\s+(\d+)\s+pin activities", txt)
    unann = re.search(r"(?m)^unannotated\s+(\d+)\s*$", txt)
    return {
        "log_path": str(log_path.relative_to(R)),
        "log_sha256": sha(log_path),
        "internal_W": float(m.group(1)) if m else None,
        "switching_W": float(m.group(2)) if m else None,
        "leakage_W": float(m.group(3)) if m else None,
        "total_W": float(m.group(4)) if m else None,
        "annotated_pins": int(pins.group(1)) if pins else None,
        "unannotated_pins": int(unann.group(1)) if unann else None,
    }


def main():
    out = {
        "generated_for": "Course-specific theoretical vs tool-measured comparison (Logical Effort, Elmore RC, aCV^2f Power, Timing Margin)",
        "cpu_timing_closure_ablation": [],
        "elmore_spef_long_nets": {},
        "power_measurements": {},
    }

    # 1. CPU synthesis & physical timing closure progression (zero RTL change)
    cpu_runs = [
        ("synth12_default_abc", E / "CPU-门级四格封存-20261212/top-physical-20261213/cpu_top.log"),
        ("synth13_alumacc_abc_D6000", E / "CPU-门级四格封存-20261212/top-physical-synth13-20261213/cpu_top.log"),
        ("synth14_alumacc_abc_script_no_retime", E / "CPU-门级四格封存-20261212/top-physical-synth14-20261213/cpu_top.log"),
        ("synth15_nomaj3_abc_D3500_mw400", E / "CPU-门级四格封存-20261212/top-physical-synth15-20261213/cpu_top.log"),
        ("synth15_v2_nomaj3_tdgp_opt_buf", E / "CPU-门级四格封存-20261212/top-physical-synth15-v2-20261213/cpu_top.log"),
    ]
    for label, lp in cpu_runs:
        if lp.exists():
            txt = lp.read_text(errors="ignore")
            su = re.findall(r"worst slack max\s+([-\d.]+)", txt)
            ho = re.findall(r"worst slack min\s+([-\d.]+)", txt)
            tns = re.findall(r"tns max\s+([-\d.]+)", txt)
            area = re.search(r"Design area\s+([\d.]+)\s+u\^2\s+(\d+)%\s+utilization", txt)
            pwr = re.search(r"(?m)^Total\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+([\deE.+-]+)\s+100\.0%", txt)
            out["cpu_timing_closure_ablation"].append({
                "variant": label,
                "log_path": str(lp.relative_to(R)),
                "log_sha256": sha(lp),
                "post_grt_setup_slack_ns": float(su[-1]) if su else None,
                "post_grt_hold_slack_ns": float(ho[-1]) if ho else None,
                "post_grt_tns_ns": float(tns[-1]) if tns else None,
                "design_area_um2": float(area.group(1)) if area else None,
                "utilization_pct": int(area.group(2)) if area else None,
                "nominal_total_power_W": float(pwr.group(4)) if pwr else None,
            })

    # 2. Elmore SPEF long-net RC extraction across qualified macros
    spef_targets = {
        "gpu_8x128_v13": E / "GPU-standard-cell-memory-8x128-physical-v13-20261125/rcx-tt-timing/routed.spef",
        "gpu_20x64_v4": E / "GPU-standard-cell-memory-20x64-physical-v4-20261125/rcx-tt-timing/routed.spef",
        "gpu_32x256_v5r14": E / "GPU-used-port-memory-32x256-physical-v5-20261129/rcx-tt-timing-v5r14-20261211/routed.spef",
        "gpu_8x1024_v7_parent": E / "GPU-used-port-memory-8x1024-physical-v7-20261127/rcx-tt-timing/routed.spef",
        "cpu_rom_bank_00_q0": E / "CPU-门级四格封存-20261212/rom-banks-signoff/student_mini_cpu_rom_bank_00_q0/routed.spef",
    }
    for k, sp in spef_targets.items():
        if sp.exists():
            out["elmore_spef_long_nets"][k] = parse_spef_top_rc_nets(sp, top_k=5)

    # 3. Verified activity power measurements (VCD/OpenSTA)
    power_targets = {
        "gpu_8x128_v13": E / "GPU-standard-cell-memory-8x128-physical-v13-20261125/activity-power/power.log",
        "gpu_20x64_v4": E / "GPU-standard-cell-memory-20x64-physical-v4-20261125/activity-power/power.log",
        "gpu_32x256_v5r14": E / "GPU-used-port-memory-32x256-physical-v5-20261129/activity-power-v5r14-20261212/power.log",
        "gpu_8x1024_v7_parent": E / "GPU-used-port-memory-8x1024-physical-v7-20261127/activity-power/power.log",
        "cpu_synth15_v2_nominal": E / "CPU-门级四格封存-20261212/top-physical-synth15-v2-20261213/cpu_top.log",
    }
    for k, pp in power_targets.items():
        if pp.exists():
            out["power_measurements"][k] = parse_power_log(pp)

    # Compute effective switched capacitance C_eff = P_switching / (V^2 * f) for aCV^2f comparison (V=1.8V, f=100MHz -> V^2*f = 324e6)
    v2f = (1.8 ** 2) * 100e6
    for k, row in out["power_measurements"].items():
        if row["switching_W"] is not None:
            row["implied_alpha_C_pF"] = round((row["switching_W"] / v2f) * 1e12, 3)

    dst = O / "course_theory_vs_tool_dataset_20261213.json"
    dst.write_text(json.dumps(out, indent=2, ensure_ascii=False), encoding="utf-8")
    print("EXTRACTED_OK:", dst)
    print(json.dumps({
        "cpu_ablation": [(r["variant"], r["post_grt_setup_slack_ns"], r["post_grt_hold_slack_ns"], r["design_area_um2"]) for r in out["cpu_timing_closure_ablation"]],
        "spef_nets": {k: v["top_long_nets"][0] for k, v in out["elmore_spef_long_nets"].items() if v["top_long_nets"]},
        "power_mW": {k: (round(v["total_W"]*1e3, 2) if v["total_W"] else None, v.get("implied_alpha_C_pF")) for k, v in out["power_measurements"].items()},
    }, indent=2, ensure_ascii=False))


if __name__ == "__main__":
    main()
