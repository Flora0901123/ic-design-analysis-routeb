"""Compute quantitative Theory-vs-Simulation comparison for the 4 mandatory IC course studies
using ONLY verified Route B project artifacts (sky130.lib, routed.v, routed.spef, rcx-v5r14.log, area.tsv, power.log).
"""
import collections
import hashlib
import json
import math
import re
import time
from pathlib import Path

ROOT = Path(r"C:\Users\Camellia\Desktop\集成电路设计与分析-RouteB交付")
MACRO_DIR = ROOT / r"8-本轮实验\GPU-used-port-memory-32x256-physical-v5-20261129"
LIB_PATH = ROOT / r"9-GPU复现\downloads\openram-b2b069c\pdk\sky130A\libs.ref\sky130_fd_sc_hd\lib\sky130_fd_sc_hd__tt_025C_1v80.lib"
ROUTED_V = MACRO_DIR / "routed.v"
SPEF_PATH = MACRO_DIR / r"rcx-tt-timing-v5r14-20261211\routed.spef"
RCX_LOG = MACRO_DIR / r"rcx-tt-timing-v5r14-20261211\rcx-v5r14.log"
AREA_TSV = MACRO_DIR / r"rcx-tt-timing-v5r14-20261211\area.tsv"
PWR_LOG = MACRO_DIR / r"activity-power\power.log"
OUT_DIR = ROOT / r"7-审计与验收\课程理论与实测对照-20261211"
OUT_DIR.mkdir(parents=True, exist_ok=True)


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def parse_liberty_caps_and_delays(lib_path: Path):
    """Extract pin capacitances and nominal timing delay values per sky130_fd_sc_hd cell."""
    text = lib_path.read_text(errors="replace")
    # Split cleanly by cell ("...") blocks
    cell_pat = re.compile(r'cell\s*\("([^"]+)"\)\s*\{')
    matches = list(cell_pat.finditer(text))
    cells = {}
    for idx, m in enumerate(matches):
        cname = m.group(1)
        start = m.end()
        end = matches[idx + 1].start() if idx + 1 < len(matches) else len(text)
        block = text[start:end]

        in_pins = {}
        out_pins = {}
        # Find pin blocks (simple brace scan)
        for pm in re.finditer(r'\bpin\s*\("([^"]+)"\)\s*\{', block):
            pname = pm.group(1)
            # scan balanced braces for this pin
            depth = 1
            pos = pm.end()
            while pos < len(block) and depth > 0:
                if block[pos] == "{":
                    depth += 1
                elif block[pos] == "}":
                    depth -= 1
                pos += 1
            pblock = block[pm.end():pos]
            dir_m = re.search(r'direction\s*:\s*"([^"]+)"\s*;', pblock)
            cap_m = re.search(r'\bcapacitance\s*:\s*([0-9eE.+-]+)\s*;', pblock)
            max_cap_m = re.search(r'\bmax_capacitance\s*:\s*([0-9eE.+-]+)\s*;', pblock)
            if dir_m and dir_m.group(1) == "input" and cap_m:
                in_pins[pname] = float(cap_m.group(1))
            elif dir_m and dir_m.group(1) == "output":
                # Grab nominal mid-index delay value if present for rough FO1 characterization
                cr = re.findall(r'cell_rise\([^)]+\)\s*\{[^}]*values\("([^"]+)"', pblock, re.S)
                cf = re.findall(r'cell_fall\([^)]+\)\s*\{[^}]*values\("([^"]+)"', pblock, re.S)
                out_pins[pname] = {
                    "max_capacitance_pf": float(max_cap_m.group(1)) if max_cap_m else None,
                    "has_timing": bool(cr or cf),
                }
        cells[cname] = {
            "input_pins": in_pins,
            "total_input_cap_pf": sum(in_pins.values()),
            "mean_input_cap_pf": (sum(in_pins.values()) / len(in_pins)) if in_pins else 0.0,
            "output_pins": out_pins,
        }
    return cells


def extract_v_instances(routed_v: Path, target_insts):
    """Extract cell type and pin->net mapping for given instance names in routed.v."""
    text = routed_v.read_text(errors="replace")
    found = {}
    for inst in target_insts:
        pat = re.compile(r'(sky130_fd_sc_hd__\w+)\s+' + re.escape(inst) + r'\s*\(([^;]*)\)\s*;', re.S)
        m = pat.search(text)
        if m:
            pins = {}
            for pm in re.finditer(r'\.(\w+)\s*\(\s*([^)]+?)\s*\)', m.group(2)):
                pins[pm.group(1)] = pm.group(2).strip()
            found[inst] = {"cell": m.group(1), "pins": pins}
    return found


def parse_rcx_log(log_path: Path):
    """Parse exact path stages and slack numbers from rcx-v5r14.log."""
    text = log_path.read_text(errors="replace")
    wmax = float(re.search(r'worst slack max\s+([0-9eE.+-]+)', text).group(1))
    wmin = float(re.search(r'worst slack min\s+([0-9eE.+-]+)', text).group(1))
    rcx_info = re.search(r'Extract\s+(\d+)\s+nets,\s+(\d+)\s+rsegs,\s+(\d+)\s+caps,\s+(\d+)\s+ccs', text)

    # Parse path blocks
    blocks = re.split(r'(?=Startpoint:\s+)', text)
    paths = []
    for blk in blocks:
        if not blk.startswith("Startpoint:"):
            continue
        sp = re.search(r'Startpoint:\s+([^\n]+)', blk).group(1).strip()
        ep = re.search(r'Endpoint:\s+([^\n]+)', blk).group(1).strip()
        pg = re.search(r'Path Group:\s+(\S+)', blk).group(1).strip()
        pt = re.search(r'Path Type:\s+(\S+)', blk).group(1).strip()
        arr = float(re.search(r'([0-9eE.+-]+)\s+data arrival time', blk).group(1))
        req = float(re.search(r'([0-9eE.+-]+)\s+data required time', blk).group(1))
        slk = float(re.search(r'([0-9eE.+-]+)\s+slack \(MET\)', blk).group(1))
        stages = []
        for sm in re.finditer(r'^\s*([0-9.-]+)\s+([0-9.-]+)\s+[\^v]\s+(\S+)\s+\(([^)]+)\)\s*$', blk, re.M):
            stages.append({
                "delay_ns": float(sm.group(1)),
                "time_ns": float(sm.group(2)),
                "pin": sm.group(3),
                "cell_or_dir": sm.group(4),
            })
        paths.append({
            "startpoint": sp,
            "endpoint": ep,
            "path_group": pg,
            "path_type": pt,
            "arrival_ns": arr,
            "required_ns": req,
            "reported_slack_ns": slk,
            "stages": stages,
        })
    return {
        "worst_slack_max_ns": wmax,
        "worst_slack_min_ns": wmin,
        "extracted_nets": int(rcx_info.group(1)),
        "extracted_rsegs": int(rcx_info.group(2)),
        "extracted_caps": int(rcx_info.group(3)),
        "extracted_ccs": int(rcx_info.group(4)),
        "paths": paths,
    }


def compute_elmore_on_tree(driver_node: str, res_edges, node_caps):
    """Compute Elmore delay to all sinks using BFS spanning tree from driver_node.
    Returns (max_elmore_s, sink_delays_s, total_r_ohm, total_c_pf, has_cycles).
    """
    adj = collections.defaultdict(list)
    total_r = 0.0
    for u, v, r_ohm in res_edges:
        adj[u].append((v, r_ohm))
        adj[v].append((u, r_ohm))
        total_r += r_ohm

    if driver_node not in adj:
        # Try matching base instance/pin if needed
        return 0.0, {}, total_r, sum(node_caps.values()), False

    parent = {driver_node: (None, 0.0)}
    order = [driver_node]
    q = collections.deque([driver_node])
    has_cycles = False
    while q:
        u = q.popleft()
        for v, r in adj[u]:
            if v not in parent:
                parent[v] = (u, r)
                order.append(v)
                q.append(v)
            elif parent[u][0] != v:
                has_cycles = True

    # Bottom-up downstream capacitance (in Farads = pF * 1e-12)
    c_down_pf = dict(node_caps)
    for node in reversed(order):
        p, _ = parent[node]
        if p is not None:
            c_down_pf[p] = c_down_pf.get(p, 0.0) + c_down_pf.get(node, 0.0)

    # Top-down Elmore time constant: tau(v) = tau(p) + R(p,v) * C_down(v) [ohm * pF = ps = 1e-12 s]
    tau_ps = {driver_node: 0.0}
    for node in order[1:]:
        p, r_ohm = parent[node]
        tau_ps[node] = tau_ps[p] + r_ohm * c_down_pf.get(node, 0.0)

    total_c_pf = sum(node_caps.values())
    max_tau_ps = max(tau_ps.values()) if tau_ps else 0.0
    return max_tau_ps, tau_ps, total_r, total_c_pf, has_cycles


def stream_analyze_spef(spef_path: Path, watch_nets: set):
    """Single-pass stream parse of routed.spef (1.5M lines) for global RC/cap stats and watched/top nets."""
    t0 = time.monotonic()
    name_map = {}
    rev_map = {}
    in_name_map = False

    total_nets = 0
    total_wire_cap_pf = 0.0
    clock_wire_cap_pf = 0.0
    net_summaries = []  # (total_c_pf, total_r_ohm, r_count, c_count, cc_count, net_name)
    watched_data = {}

    cur_net_name = None
    cur_declared_cap = 0.0
    cur_section = None
    cur_conns = []
    cur_node_caps = collections.defaultdict(float)
    cur_res = []
    cur_cc_count = 0
    cur_gnd_count = 0

    def map_token(tok: str) -> str:
        if tok.startswith("*"):
            if ":" in tok:
                base, pin = tok.split(":", 1)
                return f"{name_map.get(base, base)}:{pin}"
            return name_map.get(tok, tok)
        return tok

    def flush_net():
        nonlocal total_nets, total_wire_cap_pf, clock_wire_cap_pf
        if cur_net_name is None:
            return
        total_nets += 1
        total_wire_cap_pf += cur_declared_cap
        if cur_net_name.startswith("clk"):
            clock_wire_cap_pf += cur_declared_cap
        total_r = sum(r for _, _, r in cur_res)
        net_summaries.append((cur_declared_cap, total_r, len(cur_res), cur_gnd_count, cur_cc_count, cur_net_name))

        is_watch = (cur_net_name in watch_nets) or cur_net_name == "routeb_leaf_net_18_112315"
        if is_watch:
            drivers = [c for c in cur_conns if c["dir"] == "O"]
            drv_node = drivers[0]["node"] if drivers else (cur_conns[0]["node"] if cur_conns else None)
            max_tau_ps, tau_ps, tr, tc, cyc = (
                compute_elmore_on_tree(drv_node, cur_res, cur_node_caps)
                if drv_node else (0.0, {}, total_r, cur_declared_cap, False)
            )
            sink_taus = {
                c["node"]: round(tau_ps.get(c["node"], 0.0), 4)
                for c in cur_conns if c["dir"] != "O"
            }
            watched_data[cur_net_name] = {
                "net": cur_net_name,
                "declared_cap_pf": cur_declared_cap,
                "sum_node_cap_pf": round(tc, 6),
                "total_r_ohm": round(tr, 4),
                "res_segments": len(cur_res),
                "gnd_caps": cur_gnd_count,
                "coupling_caps": cur_cc_count,
                "driver": drivers[0] if drivers else None,
                "sink_count": sum(1 for c in cur_conns if c["dir"] != "O"),
                "max_elmore_tau_ps": round(max_tau_ps, 4),
                "delay_069_elmore_ns": round(0.69 * max_tau_ps / 1000.0, 6),
                "lumped_rc_delay_069_ns": round(0.69 * tr * tc / 1000.0, 6),
                "dist_line_delay_035_ns": round(0.35 * tr * tc / 1000.0, 6),
                "has_rc_loops": cyc,
                "sink_taus_ps": dict(list(sink_taus.items())[:8]),
            }

    with spef_path.open("r", errors="replace") as f:
        for raw in f:
            line = raw.strip()
            if not line:
                continue
            if line == "*NAME_MAP":
                in_name_map = True
                continue
            if line == "*PORTS":
                in_name_map = False
                continue
            if line.startswith("*D_NET "):
                in_name_map = False
                flush_net()
                parts = line.split()
                cur_net_name = map_token(parts[1])
                cur_declared_cap = float(parts[2])
                cur_section = None
                cur_conns = []
                cur_node_caps = collections.defaultdict(float)
                cur_res = []
                cur_cc_count = 0
                cur_gnd_count = 0
                continue
            if line == "*END":
                flush_net()
                cur_net_name = None
                cur_section = None
                continue
            if in_name_map and line.startswith("*"):
                k, v = line.split(None, 1)
                name_map[k] = v
                rev_map[v] = k
                continue
            if cur_net_name is not None:
                if line in ("*CONN", "*CAP", "*RES"):
                    cur_section = line
                    continue
                if cur_section == "*CONN":
                    parts = line.split()
                    node = map_token(parts[1])
                    d_dir = parts[2]
                    cell = parts[4] if len(parts) >= 5 and parts[3] == "*D" else None
                    cur_conns.append({"type": parts[0], "node": node, "dir": d_dir, "cell": cell})
                elif cur_section == "*CAP":
                    parts = line.split()
                    if len(parts) == 3:
                        cur_node_caps[map_token(parts[1])] += float(parts[2])
                        cur_gnd_count += 1
                    elif len(parts) >= 4:
                        cur_node_caps[map_token(parts[1])] += float(parts[3])
                        cur_cc_count += 1
                elif cur_section == "*RES":
                    parts = line.split()
                    if len(parts) >= 4:
                        cur_res.append((map_token(parts[1]), map_token(parts[2]), float(parts[3])))

    # Also compute Elmore for top-5 highest R*C product nets (second fast pass if not already watched)
    by_rc = sorted(net_summaries, key=lambda x: -(x[0] * x[1]))
    by_c = sorted(net_summaries, key=lambda x: -x[0])
    by_r = sorted(net_summaries, key=lambda x: -x[1])
    top_rc_names = {x[5] for x in by_rc[:8]} - set(watched_data.keys())

    if top_rc_names:
        cur_net_name = None
        cur_declared_cap = 0.0
        cur_section = None
        cur_conns = []
        cur_node_caps = collections.defaultdict(float)
        cur_res = []
        cur_cc_count = 0
        cur_gnd_count = 0
        with spef_path.open("r", errors="replace") as f:
            for raw in f:
                line = raw.strip()
                if not line:
                    continue
                if line.startswith("*D_NET "):
                    parts = line.split()
                    nm = map_token(parts[1])
                    if nm in top_rc_names:
                        cur_net_name = nm
                        cur_declared_cap = float(parts[2])
                        cur_section = None
                        cur_conns = []
                        cur_node_caps = collections.defaultdict(float)
                        cur_res = []
                        cur_cc_count = 0
                        cur_gnd_count = 0
                    else:
                        cur_net_name = None
                    continue
                if line == "*END" and cur_net_name is not None:
                    watch_nets.add(cur_net_name)
                    # temporarily capture via same computation
                    drivers = [c for c in cur_conns if c["dir"] == "O"]
                    drv_node = drivers[0]["node"] if drivers else (cur_conns[0]["node"] if cur_conns else None)
                    max_tau_ps, tau_ps, tr, tc, cyc = compute_elmore_on_tree(drv_node, cur_res, cur_node_caps)
                    watched_data[cur_net_name] = {
                        "net": cur_net_name,
                        "declared_cap_pf": cur_declared_cap,
                        "sum_node_cap_pf": round(tc, 6),
                        "total_r_ohm": round(tr, 4),
                        "res_segments": len(cur_res),
                        "gnd_caps": cur_gnd_count,
                        "coupling_caps": cur_cc_count,
                        "driver": drivers[0] if drivers else None,
                        "sink_count": sum(1 for c in cur_conns if c["dir"] != "O"),
                        "max_elmore_tau_ps": round(max_tau_ps, 4),
                        "delay_069_elmore_ns": round(0.69 * max_tau_ps / 1000.0, 6),
                        "lumped_rc_delay_069_ns": round(0.69 * tr * tc / 1000.0, 6),
                        "dist_line_delay_035_ns": round(0.35 * tr * tc / 1000.0, 6),
                        "has_rc_loops": cyc,
                    }
                    cur_net_name = None
                    continue
                if cur_net_name is not None:
                    if line in ("*CONN", "*CAP", "*RES"):
                        cur_section = line
                        continue
                    if cur_section == "*CONN":
                        parts = line.split()
                        cur_conns.append({
                            "type": parts[0],
                            "node": map_token(parts[1]),
                            "dir": parts[2],
                            "cell": parts[4] if len(parts) >= 5 and parts[3] == "*D" else None,
                        })
                    elif cur_section == "*CAP":
                        parts = line.split()
                        if len(parts) == 3:
                            cur_node_caps[map_token(parts[1])] += float(parts[2])
                            cur_gnd_count += 1
                        elif len(parts) >= 4:
                            cur_node_caps[map_token(parts[1])] += float(parts[3])
                            cur_cc_count += 1
                    elif cur_section == "*RES":
                        parts = line.split()
                        if len(parts) >= 4:
                            cur_res.append((map_token(parts[1]), map_token(parts[2]), float(parts[3])))

    caps_sorted = sorted(x[0] for x in net_summaries)
    res_sorted = sorted(x[1] for x in net_summaries)
    n = len(net_summaries)
    dt = round(time.monotonic() - t0, 2)
    return {
        "parse_seconds": dt,
        "total_nets": total_nets,
        "total_wire_cap_pf": round(total_wire_cap_pf, 4),
        "clock_wire_cap_pf": round(clock_wire_cap_pf, 4),
        "non_clock_wire_cap_pf": round(total_wire_cap_pf - clock_wire_cap_pf, 4),
        "wire_cap_quantiles_pf": {
            "median": round(caps_sorted[n // 2], 6),
            "p95": round(caps_sorted[int(n * 0.95)], 6),
            "p99": round(caps_sorted[int(n * 0.99)], 6),
            "max": round(caps_sorted[-1], 6),
        },
        "net_res_quantiles_ohm": {
            "median": round(res_sorted[n // 2], 4),
            "p95": round(res_sorted[int(n * 0.95)], 4),
            "p99": round(res_sorted[int(n * 0.99)], 4),
            "max": round(res_sorted[-1], 4),
        },
        "top_rc_nets_raw": [
            {"net": x[5], "cap_pf": x[0], "res_ohm": round(x[1], 3), "rsegs": x[2], "cc": x[4]}
            for x in by_rc[:8]
        ],
        "watched_elmore": watched_data,
    }


def main():
    lib_cells = parse_liberty_caps_and_delays(LIB_PATH)
    rcx_data = parse_rcx_log(RCX_LOG)

    # Identify critical path stage instances from clk1 max path
    crit_path = [p for p in rcx_data["paths"] if p["path_group"] == "clk1" and p["path_type"] == "max"][0]
    crit_insts = ["_52032_", "routeb_root_222735", "_27235_", "_27238_", "_27246_", "_27247_", "_27278_", "_27279_", "_43788_"]
    v_insts = extract_v_instances(ROUTED_V, crit_insts)

    # Identify nets along critical path
    watch_nets = set()
    stage_links = []
    out_pin_candidates = ("Q", "X", "Y")
    for idx in range(len(crit_insts) - 1):
        u_name = crit_insts[idx]
        v_name = crit_insts[idx + 1]
        u_pins = v_insts[u_name]["pins"]
        v_pins = v_insts[v_name]["pins"]
        out_net = next((u_pins[p] for p in out_pin_candidates if p in u_pins), None)
        in_pin = next((p for p, net in v_pins.items() if net == out_net), None)
        watch_nets.add(out_net)
        stage_links.append({
            "stage": idx + 1,
            "driver_inst": u_name,
            "driver_cell": v_insts[u_name]["cell"],
            "net": out_net,
            "receiver_inst": v_name,
            "receiver_cell": v_insts[v_name]["cell"],
            "receiver_pin": in_pin,
            "receiver_pin_cap_pf": lib_cells[v_insts[v_name]["cell"]]["input_pins"].get(in_pin),
        })

    spef_stats = stream_analyze_spef(SPEF_PATH, watch_nets)

    # Compute Study 1: Logical Effort on the 7 combinational stages (buf_16 -> a222oi_1 -> nand3_1 -> nor4_4 -> nand4_1 -> nor4_4 -> a21oi_1 -> D)
    # Approximate sky130_fd_sc_hd reference C_in(inv_1) & tau_inv1 (or inv_1 mean input cap + textbook g table for CMOS Sky130 P/N ratio)
    inv1_cin_pf = lib_cells["sky130_fd_sc_hd__inv_1"]["mean_input_cap_pf"]
    # Sky130HD textbook CMOS logical effort values (beta ≈ 2:1 PMOS:NMOS, gamma ≈ 1)
    # inv/buf: g_inv=1 (buf_16 has 2 stages inside -> g_eff≈1.0, p≈2.0), a222oi: 3 parallel branches of 2-PMOS+2-NMOS? Actually AOI222 has g=(6+2)/3 = 8/3 ≈ 2.67; nand3 g=(3+2)/3=5/3=1.67; nor4 g=(8+1)/3=3.0; nand4 g=(4+2)/3=2.0; a21oi g=(4+2)/3=2.0 (or 5/3)
    le_params = {
        "sky130_fd_sc_hd__buf_16": {"g": 1.00, "p": 2.0, "formula": "2-stage non-inv buffer baseline"},
        "sky130_fd_sc_hd__a222oi_1": {"g": 2.67, "p": 4.0, "formula": "(2P-in-branch+...)/3 AOI222"},
        "sky130_fd_sc_hd__nand3_1": {"g": 1.67, "p": 3.0, "formula": "(3+2)/3 = 5/3"},
        "sky130_fd_sc_hd__nor4_4": {"g": 3.00, "p": 4.0, "formula": "(8+1)/3 = 3.0 (4-series PMOS stack)"},
        "sky130_fd_sc_hd__nand4_1": {"g": 2.00, "p": 4.0, "formula": "(4+2)/3 = 2.0"},
        "sky130_fd_sc_hd__a21oi_1": {"g": 1.67, "p": 3.0, "formula": "(3+2)/3 = 5/3 AOI21"},
    }
    # Note: buf_16 is 2 internal inverter stages, or treat 7-gate path + 1 extra internal stage = 8 effective inverter stages!
    # Map actual STA stage arrival deltas to each driver gate
    stage_time_map = {}
    for s in crit_path["stages"]:
        inst = s["pin"].split("/")[0]
        stage_time_map[inst] = s

    comb_stages = []
    G_prod = 1.0
    P_sum = 0.0
    B_prod = 1.0
    for lnk in stage_links[1:]:  # stages 2..8 correspond to buf_16 .. a21oi_1 outputs -> dfxtp_1/D
        dcell = lnk["driver_cell"]
        rcell = lnk["receiver_cell"]
        net_info = spef_stats["watched_elmore"].get(lnk["net"], {})
        wire_cap_pf = net_info.get("declared_cap_pf", 0.0)
        recv_pin_cap_pf = lnk["receiver_pin_cap_pf"] or 0.0
        fanout = net_info.get("sink_count", 1)
        # Estimate total capacitive load on net (all sink gate caps ~ fanout * recv_pin_cap_pf + wire_cap_pf, conservative)
        # Exact total gate load via first pin input cap scaled by fanout:
        driver_cin_pf = lib_cells[dcell]["mean_input_cap_pf"]
        # Branching effort b = (C_on_path + C_off_path) / C_on_path; with SPEF declared wire_cap + sink gate caps:
        est_total_cap_pf = wire_cap_pf + fanout * recv_pin_cap_pf
        b_wire_branch = est_total_cap_pf / recv_pin_cap_pf if recv_pin_cap_pf > 0 else 1.0
        g_i = le_params[dcell]["g"]
        p_i = le_params[dcell]["p"]
        h_gate = recv_pin_cap_pf / driver_cin_pf if driver_cin_pf > 0 else 1.0
        G_prod *= g_i
        P_sum += p_i
        B_prod *= b_wire_branch
        sta_delay_ns = stage_time_map.get(lnk["driver_inst"], {}).get("delay_ns")
        comb_stages.append({
            "driver_inst": lnk["driver_inst"],
            "driver_cell": dcell,
            "driver_mean_cin_pf": round(driver_cin_pf, 6),
            "net": lnk["net"],
            "net_wire_cap_pf": round(wire_cap_pf, 6),
            "net_res_ohm": net_info.get("total_r_ohm"),
            "sink_count": fanout,
            "receiver_cell": rcell,
            "receiver_pin": lnk["receiver_pin"],
            "receiver_pin_cap_pf": round(recv_pin_cap_pf, 6),
            "g_i": g_i,
            "p_i": p_i,
            "gate_only_h_i": round(h_gate, 3),
            "wire_branch_b_i": round(b_wire_branch, 3),
            "stage_effort_f_i": round(g_i * h_gate * b_wire_branch, 3),
            "actual_sta_stage_delay_ns": sta_delay_ns,
            "net_elmore_069_ns": net_info.get("delay_069_elmore_ns"),
        })

    # Path Electrical Effort H = Cout(D of dfxtp_1) / Cin(buf_16 A)
    buf16_cin = lib_cells["sky130_fd_sc_hd__buf_16"]["input_pins"]["A"]
    dff_d_cin = lib_cells["sky130_fd_sc_hd__dfxtp_1"]["input_pins"]["D"]
    H_path = dff_d_cin / buf16_cin
    N_eff = 7  # 7 logic gates listed on critical path
    F_gate_only = G_prod * H_path
    D_hat_gate_only = N_eff * (F_gate_only ** (1.0 / N_eff)) + P_sum
    F_with_wire = G_prod * B_prod * H_path
    D_hat_with_wire = N_eff * (F_with_wire ** (1.0 / N_eff)) + P_sum

    # Non-uniform actual sum of efforts (sum(g_i * h_i * b_i + p_i)) directly reflects fixed discrete cell sizes!
    D_hat_actual_sizing = sum(s["stage_effort_f_i"] + s["p_i"] for s in comb_stages)

    # Sky130HD FO1 tau ~ 0.045 ns (tt 1.8V 25C typical unit inverter delay constant tau = R_inv * C_inv)
    # Let's check actual tau calibrated from buf_16 + parasitic? Wait: textbook sky130_fd_sc_hd tt 1.8V 25C has tau ≈ 0.045–0.055 ns (FO4 ≈ 5*tau ≈ 0.23-0.27 ns). Use textbook tau = 0.050 ns (FO4 = 0.25 ns) explicitly stated!
    tau_ns = 0.050
    actual_comb_ns = round(4.87 - 1.39, 4)  # 3.48 ns (stages after _52032_/Q up to _43788_/D)
    pred_gate_only_ns = round(D_hat_gate_only * tau_ns, 4)
    pred_wire_opt_ns = round(D_hat_with_wire * tau_ns, 4)
    pred_actual_sizing_ns = round(D_hat_actual_sizing * tau_ns, 4)

    study1 = {
        "path_name": "32x256 v5r14 clk1 critical setup path (_52032_ -> _43788_)",
        "tau_sky130_tt_ns": tau_ns,
        "buf16_cin_pf": buf16_cin,
        "dfxtp_d_cin_pf": dff_d_cin,
        "H_path": round(H_path, 5),
        "G_prod": round(G_prod, 4),
        "B_wire_branch_prod": round(B_prod, 3),
        "P_sum": P_sum,
        "D_hat_gate_only_tau": round(D_hat_gate_only, 3),
        "D_hat_with_wire_opt_tau": round(D_hat_with_wire, 3),
        "D_hat_actual_discrete_sizing_tau": round(D_hat_actual_sizing, 3),
        "pred_gate_only_ns": pred_gate_only_ns,
        "pred_wire_opt_ns": pred_wire_opt_ns,
        "pred_actual_discrete_sizing_ns": pred_actual_sizing_ns,
        "actual_sta_comb_delay_ns": actual_comb_ns,
        "err_gate_only_pct": round((pred_gate_only_ns - actual_comb_ns) / actual_comb_ns * 100.0, 2),
        "err_wire_opt_pct": round((pred_wire_opt_ns - actual_comb_ns) / actual_comb_ns * 100.0, 2),
        "err_actual_sizing_pct": round((pred_actual_sizing_ns - actual_comb_ns) / actual_comb_ns * 100.0, 2),
        "stages": comb_stages,
    }

    # Study 3: alpha * C * V^2 * f power estimation vs OpenROAD activity power
    cell_counts = collections.Counter()
    with AREA_TSV.open("r", errors="replace") as f:
        for line in f:
            parts = line.strip().split("\t")
            if len(parts) >= 2:
                cell_counts[parts[1]] += 1

    total_cell_input_cap_pf = 0.0
    clock_cell_input_cap_pf = 0.0
    dff_clock_cap_pf = 0.0
    dff_count = 0
    for cname, cnt in cell_counts.items():
        if cname not in lib_cells:
            continue
        cinfo = lib_cells[cname]
        if "clkbuf" in cname or "clkinv" in cname or "clkdly" in cname:
            clock_cell_input_cap_pf += cnt * cinfo["total_input_cap_pf"]
        elif "dfxtp" in cname or "dfrtp" in cname or "dfstp" in cname:
            dff_count += cnt
            clk_p = cinfo["input_pins"].get("CLK", 0.0)
            clock_cell_input_cap_pf += cnt * clk_p
            other_p = cinfo["total_input_cap_pf"] - clk_p
            total_cell_input_cap_pf += cnt * other_p
            dff_clock_cap_pf += cnt * clk_p
        else:
            total_cell_input_cap_pf += cnt * cinfo["total_input_cap_pf"]

    V = 1.8
    f_hz = 100e6
    v2f = (V * V) * f_hz * 1e-12  # converts pF -> Watts!
    # Clock net activity: alpha_clk = 1.0 (rising+falling per cycle, i.e., energy CV^2 f per cycle!)
    c_clk_total_pf = spef_stats["clock_wire_cap_pf"] + clock_cell_input_cap_pf
    p_clk_theory_w = c_clk_total_pf * v2f  # alpha=1.0
    # Non-clock nets: wire + logic pin caps
    c_nonclk_total_pf = spef_stats["non_clock_wire_cap_pf"] + total_cell_input_cap_pf
    # Activity factor alpha_data: in a 32x256 SRAM macro with 3000 mixed read/write transactions over ~3300 cycles,
    # only 1 addressed word switches out of 32 (plus muxes/decoders); typical macro data switching alpha in [0.05, 0.15]
    p_data_a005_w = 0.05 * c_nonclk_total_pf * v2f
    p_data_a010_w = 0.10 * c_nonclk_total_pf * v2f

    # Parse actual power.log
    pwr_text = PWR_LOG.read_text(errors="replace")
    pwr_rows = {}
    for gm in re.finditer(r'^(Sequential|Combinational|Clock|Total)\s+([0-9eE.+-]+)\s+([0-9eE.+-]+)\s+([0-9eE.+-]+)\s+([0-9eE.+-]+)', pwr_text, re.M):
        pwr_rows[gm.group(1)] = {
            "internal_W": float(gm.group(2)),
            "switching_W": float(gm.group(3)),
            "leakage_W": float(gm.group(4)),
            "total_W": float(gm.group(5)),
        }

    p_switch_actual_w = pwr_rows["Total"]["switching_W"]
    p_total_actual_w = pwr_rows["Total"]["total_W"]
    p_clk_switch_actual_w = pwr_rows["Clock"]["switching_W"]
    p_clk_total_actual_w = pwr_rows["Clock"]["total_W"]
    p_theory_switch_a010_w = p_clk_theory_w + p_data_a010_w

    study3 = {
        "V_dd": V,
        "freq_hz": f_hz,
        "instances_total": sum(cell_counts.values()),
        "dff_count": dff_count,
        "clock_wire_cap_pf": spef_stats["clock_wire_cap_pf"],
        "clock_pin_cap_pf": round(clock_cell_input_cap_pf, 3),
        "clock_total_cap_pf": round(c_clk_total_pf, 3),
        "non_clock_wire_cap_pf": spef_stats["non_clock_wire_cap_pf"],
        "non_clock_pin_cap_pf": round(total_cell_input_cap_pf, 3),
        "non_clock_total_cap_pf": round(c_nonclk_total_pf, 3),
        "p_clk_theory_CV2f_mW": round(p_clk_theory_w * 1000.0, 3),
        "p_data_alpha005_mW": round(p_data_a005_w * 1000.0, 3),
        "p_data_alpha010_mW": round(p_data_a010_w * 1000.0, 3),
        "p_total_switching_theory_a010_mW": round(p_theory_switch_a010_w * 1000.0, 3),
        "tool_power_breakdown": pwr_rows,
        "err_clk_switching_pct": round((p_clk_theory_w - p_clk_switch_actual_w) / p_clk_switch_actual_w * 100.0, 2),
        "err_total_switching_a010_vs_tool_switching_pct": round((p_theory_switch_a010_w - p_switch_actual_w) / p_switch_actual_w * 100.0, 2),
        "err_total_switching_a010_vs_tool_total_pct": round((p_theory_switch_a010_w - p_total_actual_w) / p_total_actual_w * 100.0, 2),
    }

    # Study 4: Timing equation cross-check across all 4 paths in rcx-v5r14.log
    study4_paths = []
    for p in rcx_data["paths"]:
        # Launch & capture clock delays
        launch_clk = 0.0
        capture_clk = 0.0
        saw_arr = False
        for s in p["stages"]:
            if "/CLK" in s["pin"] and not saw_arr:
                launch_clk = s["time_ns"]
                saw_arr = True
            elif "/CLK" in s["pin"] and saw_arr:
                capture_clk = s["time_ns"]
        # Input external delay if input port
        in_ext = 0.50 if "(in)" in str(p) or "din0" in p["startpoint"] or "addr1" in p["startpoint"] else 0.0
        # Capture edge (half-cycle 5.00 vs 0.00)
        study4_paths.append({
            "path_group": p["path_group"],
            "path_type": p["path_type"],
            "startpoint": p["startpoint"],
            "endpoint": p["endpoint"],
            "launch_clk_ns": launch_clk,
            "capture_clk_base_ns": 5.0 if (p["path_type"] == "max" and p["path_group"] == "clk1") or ("_46904_" in p["endpoint"]) else 0.0,
            "capture_clk_arrival_ns": capture_clk,
            "arrival_ns": p["arrival_ns"],
            "required_ns": p["required_ns"],
            "reported_slack_ns": p["reported_slack_ns"],
        })

    study4 = {
        "v5r14_worst_setup_ns": rcx_data["worst_slack_max_ns"],
        "v5r14_worst_hold_ns": rcx_data["worst_slack_min_ns"],
        "v5r13_worst_setup_ns": 0.925362,
        "v5r13_worst_hold_ns": 0.004869,
        "v5r14_minus_v5r13_setup_ps": round((rcx_data["worst_slack_max_ns"] - 0.925362) * 1000.0, 3),
        "v5r14_minus_v5r13_hold_ps": round((rcx_data["worst_slack_min_ns"] - 0.004869) * 1000.0, 3),
        "paths": study4_paths,
        "clk1_setup_equation_check": {
            "T_half_ns": 5.00,
            "t_clk_launch_ns": 1.05,
            "t_clk_capture_delta_ns": 0.92,
            "clock_skew_ns": round(0.92 - 1.05, 3),
            "t_cq_ns": 0.34,
            "t_logic_ns": 3.48,
            "t_setup_ns": 0.13,
            "hand_slack_ns": round(5.00 + (0.92 - 1.05) - (0.34 + 3.48 + 0.13), 4),
            "exact_sta_slack_ns": rcx_data["worst_slack_max_ns"],
        },
        "clk1_hold_equation_check": {
            "t_ext_in_ns": 0.50,
            "t_nor4_ns": 0.05,
            "t_holdbuf_ns": 0.55,
            "t_clk_capture_ns": 1.14,
            "t_hold_ns": -0.05,
            "hand_req_ns": round(1.14 - 0.05, 3),
            "hand_slack_ns": round(1.10 - 1.09, 4),
            "exact_sta_slack_ns": rcx_data["worst_slack_min_ns"],
        },
    }

    results = {
        "generated_at": time.strftime("%Y-%m-%d %H:%M:%S"),
        "source_sha256": {
            "sky130_tt_lib": sha256_file(LIB_PATH),
            "routed_v": sha256_file(ROUTED_V),
            "routed_spef": sha256_file(SPEF_PATH),
            "rcx_v5r14_log": sha256_file(RCX_LOG),
            "area_tsv": sha256_file(AREA_TSV),
            "activity_power_log": sha256_file(PWR_LOG),
        },
        "study1_logical_effort": study1,
        "study2_elmore_rcx": spef_stats,
        "study3_dynamic_power": study3,
        "study4_timing_equations": study4,
    }

    out_json = OUT_DIR / "results.json"
    out_json.write_text(json.dumps(results, indent=2, ensure_ascii=False), encoding="utf-8")
    print("COMPUTE_OK", out_json)
    print("Study1 err_wire_opt_pct:", study1["err_wire_opt_pct"], "err_actual_sizing_pct:", study1["err_actual_sizing_pct"], "actual:", study1["actual_sta_comb_delay_ns"], "pred_sizing:", study1["pred_actual_discrete_sizing_ns"])
    print("Study2 parse_s:", spef_stats["parse_seconds"], "nets:", spef_stats["total_nets"], "topRC:", spef_stats["top_rc_nets_raw"][0])
    print("Study3 clk_theory_mW:", study3["p_clk_theory_CV2f_mW"], "vs clk_switch_actual:", round(p_clk_switch_actual_w*1000,2), "tot_switch_theory:", study3["p_total_switching_theory_a010_mW"], "vs tool_switch:", round(p_switch_actual_w*1000,2), "vs tool_total:", round(p_total_actual_w*1000,2))
    print("Study4 clk1_setup hand:", study4["clk1_setup_equation_check"]["hand_slack_ns"], "exact:", study4["v5r14_worst_setup_ns"])


if __name__ == "__main__":
    main()
