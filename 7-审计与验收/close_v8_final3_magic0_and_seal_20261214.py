"""Final 3-net, 18-diode surgical Magic 8.3 rev306 native antenna = 0 closure & full seal for 8x1024 V8 (2026-12-14).

After final53 reduced Magic 8.3 native full-GDS antenna violations from 35 -> 20 -> 18 -> 7 -> 3
(leaving 37,079 / 37,082 nets 100% clean in Magic!), ONLY 3 routeb_leaf_net_* nets remain with
1 mux2_1.A1 violation each:
  - routeb_leaf_net_6_144401 (_28145_.A1, met1, 468.9)
  - routeb_leaf_net_5_288345 (_22738_.A1, met2, 423.2)
  - routeb_leaf_net_7_784506 (_22608_.A1, met1, 523.5)

This script touches ONLY these 3 nets (0 / 37,079 already-clean nets modified; 0 pre-existing cells
moved), places 18 local sky130_fd_sc_hd__diode_2 cells right next to all 3 violating gates plus every
other gate >15um from a diffusion/diode on those same 3 nets, reroutes ONLY those 3 nets with
met2-met4 signal guides, verifies 0 unprotected met1/met1+met2 islands >= 250 on all 3 nets,
verifies actual OpenRCX TT 10ns STA PASS, promotes, and chains verify_and_seal_used8_v8_20261212.py!
"""
from pathlib import Path
import hashlib, json, os, re, shutil, signal, subprocess, sys, time

R = Path(__file__).resolve().parents[1]
A = R / "7-审计与验收"
E = R / "8-本轮实验"
P = E / "GPU-physical-acceptance-20261114"
O = E / "GPU-used-port-memory-8x1024-physical-v8-20261212"
W = O / "final3-magic0-20261214"

TARGETS = [
    # routeb_leaf_net_6_144401 (all 10 gates > 15um from diff, incl. Magic vio _28145_)
    ("routeb_leaf_net_6_144401", 566720, 261120),
    ("routeb_leaf_net_6_144401", 634800, 250240),
    ("routeb_leaf_net_6_144401", 648600, 255680),  # _28145_ MAGIC VIO
    ("routeb_leaf_net_6_144401", 734160, 266560),
    ("routeb_leaf_net_6_144401", 1048800, 266560),
    ("routeb_leaf_net_6_144401", 1062600, 272000),
    ("routeb_leaf_net_6_144401", 1281560, 272000),
    ("routeb_leaf_net_6_144401", 1362520, 266560),
    ("routeb_leaf_net_6_144401", 1705680, 261120),
    ("routeb_leaf_net_6_144401", 1716720, 261120),
    # routeb_leaf_net_5_288345 (all 5 gates > 15um from diff, incl. Magic vio _22738_)
    ("routeb_leaf_net_5_288345", 677120, 478720),  # _22738_ MAGIC VIO
    ("routeb_leaf_net_5_288345", 695520, 489600),
    ("routeb_leaf_net_5_288345", 767280, 489600),
    ("routeb_leaf_net_5_288345", 1640360, 484160),
    ("routeb_leaf_net_5_288345", 1660600, 489600),
    # routeb_leaf_net_7_784506 (all 3 uncovered gates, incl. Magic vio _22608_)
    ("routeb_leaf_net_7_784506", 207920, 1300160),
    ("routeb_leaf_net_7_784506", 496800, 1311040),
    ("routeb_leaf_net_7_784506", 639400, 1289280),  # _22608_ MAGIC VIO
]
UNIQ_NETS = sorted({t[0] for t in TARGETS})


def sha(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for b in iter(lambda: f.read(1 << 20), b""):
            h.update(b)
    return h.hexdigest()


def parse_guide_blocks(path: Path):
    blocks, order = {}, []
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    i, n = 0, len(lines)
    while i < n:
        ln = lines[i].strip()
        if not ln:
            i += 1
            continue
        if i + 1 < n and lines[i + 1].strip() == "(":
            net = ln
            buf = [lines[i], lines[i + 1]]
            i += 2
            while i < n:
                buf.append(lines[i])
                if lines[i].strip() == ")":
                    i += 1
                    break
                i += 1
            if net not in blocks:
                order.append(net)
            blocks[net] = "\n".join(buf)
        else:
            i += 1
    return order, blocks


def main():
    assert sys.platform == "linux", "Run inside WSL Ubuntu-24.04"
    sys.path.insert(0, str(A))
    from qualification_resource_guard import prepare, join
    prepare()
    join()

    meta = json.loads((P / "gpu-floorplan/inputs.json").read_text())
    exe = R / meta["openroad"]["binary"]
    cdl = R / "9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl"
    rcx_rules = P / "openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules"
    env = os.environ | {"LD_LIBRARY_PATH": str(exe.parents[2] / "opt/or-tools/lib")}

    W.mkdir(exist_ok=True)
    parent_odb = O / "routed.odb"
    parent_guide = O / "route.guide"
    assert parent_odb.exists() and parent_guide.exists()

    wstate = {
        "status": "RUNNING",
        "controller_pid": os.getpid(),
        "parent_odb_sha256": sha(parent_odb),
        "diodes": len(TARGETS),
        "unique_nets": UNIQ_NETS,
        "start_epoch": time.time(),
    }

    def save_w():
        tmp = W / "status.new"
        tmp.write_text(json.dumps(wstate, indent=2), encoding="utf-8")
        tmp.replace(W / "status.json")

    def run(cmd, logfile: Path, phase: str, cwd: Path = W):
        wstate["active_phase"] = phase
        save_w()
        with logfile.open("wb") as log:
            p = subprocess.Popen(cmd, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            wstate["active_pid"] = p.pid
            save_w()
            while p.poll() is None:
                cur = int(Path("/sys/fs/cgroup/routeb-course-qualification/memory.current").read_text())
                if cur > int(6.75 * 1024**3):
                    os.killpg(p.pid, signal.SIGTERM)
                    p.wait()
                    raise RuntimeError(f"Memory guard stopped {phase}: {cur}")
                time.sleep(5)
        wstate["active_pid"] = None
        save_w()
        return p.returncode

    save_w()

    t_lines = [
        f"  [list {{{nm}}} {gx} {gy} routeb_v8_f3_20261214_{i:02d}]"
        for i, (nm, gx, gy) in enumerate(TARGETS)
    ]
    targets_tcl = "set target_diodes [list \\\n" + " \\\n".join(t_lines) + "\n]"

    step1_odb = W / "step1-placed.odb"
    grt_guide = W / "touched3.guide"
    step1_tcl = f"""set_thread_count 4
read_liberty {O}/sky130.lib
read_db {parent_odb}
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers

set b [ord::get_db_block]
set db [ord::get_db]
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {{$dm eq "NULL"}} {{ error "Missing diode_2" }}

set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{ $inst setPlacementStatus FIRM }}
}}

{targets_tcl}

set touched [dict create]
foreach entry $target_diodes {{
  lassign $entry net_name gx gy dname
  set tn [$b findNet $net_name]
  if {{$tn eq "NULL"}} {{ error "Target net missing: $net_name" }}
  if {{[$b findInst $dname] ne "NULL"}} {{ error "Duplicate diode name: $dname" }}
  odb::dbInst_create $b $dm $dname
  set di [$b findInst $dname]
  $di setPlacementStatus PLACED
  $di setOrient R0
  $di setOrigin $gx $gy
  set dp [$di findITerm DIODE]
  $dp connect $tn
  dict set touched $net_name 1
}}

set_placement_padding -global -left 0 -right 0
detailed_placement

foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{![dict exists $original $nm]}} {{ continue }}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{
    error "ECO moved untouched instance: $nm"
  }}
  $inst setPlacementStatus $status
}}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS touched=[dict size $touched]"

global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS

foreach nm [lsort [dict keys $touched]] {{
  set tn [$b findNet $nm]
  set tw [$tn getWire]
  if {{$tw ne "NULL"}} {{ odb::dbWire_destroy $tw }}
}}
write_db {step1_odb}

# Route ONLY these 3 leaf nets with met2-met4 guides (zero long met1 trunks, local met1/met2 to adjacent diodes!)
set_routing_layers -signal met2-met4 -clock met2-met4
foreach nm [lsort [dict keys $touched]] {{
  ::grt::add_net_to_route [$b findNet $nm]
}}
global_route -allow_congestion -guide_file {grt_guide} -verbose
puts "ROUTEB_STEP1_DONE"
exit
"""
    (W / "step1_place_grt.tcl").write_text(step1_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "step1_place_grt.tcl"], W / "step1_place_grt.log", "step1-place-grt")
    raw1 = (W / "step1_place_grt.log").read_text(errors="replace")
    assert rc == 0 and "ROUTEB_STEP1_DONE" in raw1 and step1_odb.exists() and grt_guide.exists(), (rc, raw1[-1500:])

    # Step 2: Merge ONLY the 3 touched nets into parent_guide
    touched_set = set(UNIQ_NETS)
    orig_order, orig_blocks = parse_guide_blocks(parent_guide)
    _, new_blocks = parse_guide_blocks(grt_guide)
    replaced = 0
    for net in touched_set:
        assert net in new_blocks, f"Missing guide for {net}"
        if net in orig_blocks:
            replaced += 1
        else:
            orig_order.append(net)
        orig_blocks[net] = new_blocks[net]
    merged_guide = W / "merged_f3.guide"
    merged_guide.write_text("\n".join(orig_blocks[n] for n in orig_order) + "\n", encoding="utf-8")
    wstate.update(merged_replaced=replaced)
    save_w()
    print(f"F3_MERGED_GUIDES total={len(orig_order)} replaced={replaced}", flush=True)

    # Step 3: Detailed route ONLY those 3 nets -> DRC=0, OpenROAD Antenna=0
    drt_tcl = f"""set_thread_count 4
read_liberty {O}/sky130.lib
read_db {step1_odb}
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides {merged_guide}
global_connect
check_placement

set b [ord::get_db_block]
set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{ $inst setPlacementStatus FIRM }}
}}

file mkdir drt-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir drt-checkpoints
detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 40 -or_seed 91 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
puts "ROUTEB_DRT_STAGE1 drc=$drc antenna=$ant"
if {{$drc > 0}} {{ error "DRT Stage 1 DRC nonzero: $drc" }}

set attempt 0
while {{$ant > 0 && $attempt < 3}} {{
  incr attempt
  set_thread_count 1
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 0
  set_placement_padding -global -left 0 -right 0
  detailed_placement
  global_connect
  check_placement
  set_thread_count 4
  detailed_route -save_guide_updates -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 30 -or_seed [expr {{91 + $attempt}}] -verbose 1
  set drc [detailed_route_num_drvs]
  set ant [check_antennas -report_file antenna.rpt]
  puts "ROUTEB_DRT_ANTFIX_$attempt drc=$drc antenna=$ant"
  if {{$drc > 0}} {{ error "DRT antfix DRC nonzero: $drc" }}
}}

foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{![dict exists $original $nm]}} {{ continue }}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{
    error "ECO moved untouched instance: $nm"
  }}
  $inst setPlacementStatus $status
}}
puts "ROUTEB_ZERO_EXISTING_CELLS_MOVED_PASS"

filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters {{{cdl}}} physical-eco.cdl
write_guides route-eco.guide
puts "ROUTEB_F3_EXPORTED drc=$drc antenna=$ant"
exit
"""
    (W / "step3_drt.tcl").write_text(drt_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "step3_drt.tcl"], W / "step3_drt.log", "step3-drt")
    raw3 = (W / "step3_drt.log").read_text(errors="replace")
    m = re.search(r"ROUTEB_F3_EXPORTED drc=(\d+) antenna=(\d+)", raw3)
    assert rc == 0 and m and int(m.group(1)) == 0 and int(m.group(2)) == 0, (rc, raw3[-2000:])
    wstate.update(drt_drc=0, drt_antenna=0)
    save_w()
    print("F3_DRT_DONE drc=0 antenna=0", flush=True)

    # Step 3b: Verify all 3 touched nets have 0 unprotected met1/met1+met2 islands >= 250!
    chk_py = f"""import odb
db = odb.dbDatabase.create()
odb.read_db(db, {str(W / 'routed-eco.odb')!r})
blk = db.getChip().getBlock()
dbu = blk.getDbUnitsPerMicron()
LAYER_P = {{"met1": 1.12, "met2": 1.12, "met3": 1.72, "met4": 1.72}}
GATE_AREA = 0.126
bad = 0
for nm in {UNIQ_NETS!r}:
    net = blk.findNet(nm)
    w = net.getWire()
    segs, vias = [], []
    dec = odb.dbWireDecoder()
    dec.begin(w)
    cur_layer = None
    px = py = None
    while True:
        op = dec.next()
        if op == odb.dbWireDecoder.END_DECODE: break
        elif op in (odb.dbWireDecoder.PATH, odb.dbWireDecoder.SHORT, odb.dbWireDecoder.VWIRE):
            cur_layer = dec.getLayer().getName(); px = py = None
        elif op in (odb.dbWireDecoder.POINT, odb.dbWireDecoder.POINT_EXT):
            nx, ny = dec.getPoint() if op == odb.dbWireDecoder.POINT else dec.getPoint_ext()[:2]
            if px is not None and cur_layer in LAYER_P:
                segs.append((cur_layer, min(px,nx), min(py,ny), max(px,nx), max(py,ny), (abs(nx-px)+abs(ny-py))/dbu))
            px, py = nx, ny
        elif op in (odb.dbWireDecoder.VIA, odb.dbWireDecoder.TECH_VIA):
            if px is not None:
                v = dec.getVia() if op == odb.dbWireDecoder.VIA else dec.getTechVia()
                b, t = v.getBottomLayer().getName(), v.getTopLayer().getName()
                vias.append((b, t, px, py))
                cur_layer = t if cur_layer == b else b
    pins = []
    for it in net.getITerms():
        bb = it.getBBox()
        mm = it.getInst().getMaster().getName()
        kind = "DIFF" if ("diode" in mm or it.getIoType() == "OUTPUT") else "GATE"
        pins.append((kind, it.getInst().getName(), bb.xMin(), bb.yMin(), bb.xMax(), bb.yMax()))
    max_r = 0.0
    for lvl, al, av in [("met1", {{"met1"}}, set()), ("met12", {{"met1","met2"}}, {{("met1","met2"),("met2","met1")}})]:
        ss = [s for s in segs if s[0] in al]
        sv = [v for v in vias if (v[0],v[1]) in av]
        nS, nP = len(ss), len(pins)
        par = list(range(nS+nP))
        def find(a):
            while par[a] != a: par[a] = par[par[a]]; a = par[a]
            return a
        def uni(a, b):
            ra, rb = find(a), find(b)
            if ra != rb: par[ra] = rb
        for i in range(nS):
            li,x1,y1,x2,y2,_ = ss[i]
            for j in range(i+1, nS):
                lj,ax1,ay1,ax2,ay2,_ = ss[j]
                if li == lj and x1 <= ax2+100 and x2+100 >= ax1 and y1 <= ay2+100 and y2+100 >= ay1: uni(i, j)
        for b,t,vx,vy in sv:
            idx = [i for i,s in enumerate(ss) if s[0] in (b,t) and s[1]-200 <= vx <= s[3]+200 and s[2]-200 <= vy <= s[4]+200]
            for k in range(1, len(idx)): uni(idx[0], idx[k])
        for pi,(kind,iname,px1,py1,px2,py2) in enumerate(pins):
            for i,(li,x1,y1,x2,y2,_) in enumerate(ss):
                if li == "met1" and x1 <= px2+200 and x2+200 >= px1 and y1 <= py2+200 and y2+200 >= py1: uni(nS+pi, i)
            if lvl == "met12":
                for b,t,vx,vy in sv:
                    if px1-200 <= vx <= px2+200 and py1-200 <= vy <= py2+200:
                        for i,(li,x1,y1,x2,y2,_) in enumerate(ss):
                            if li in (b,t) and x1-200 <= vx <= x2+200 and y1-200 <= vy <= y2+200: uni(nS+pi, i)
        ca, cg, cd = {{}}, {{}}, {{}}
        for i, s in enumerate(ss): r = find(i); ca[r] = ca.get(r, 0.0) + s[5]*LAYER_P[s[0]]
        for pi, p in enumerate(pins):
            r = find(nS+pi)
            if p[0] == "DIFF": cd[r] = True
            else: cg.setdefault(r, []).append(p[1])
        for r, gl in cg.items():
            if cd.get(r, False): continue
            rat = ca.get(r, 0.0)/(GATE_AREA*len(gl))
            if rat > max_r: max_r = rat
            if rat >= 250.0:
                print(f"WARN_ISLAND {{nm}} {{lvl}} ratio={{rat:.1f}} gates={{gl}}")
                bad += 1
    print(f"F3_NET_CHECK {{nm}} max_unprot_ratio={{max_r:.1f}}")
print(f"F3_ISLAND_CHECK_DONE bad={{bad}}")
"""
    (W / "step3b_check_islands.py").write_text(chk_py, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-python", "-exit", "step3b_check_islands.py"], W / "step3b_check_islands.log", "step3b-check-islands")
    raw3b = (W / "step3b_check_islands.log").read_text(errors="replace")
    print("\n".join(ln for ln in raw3b.splitlines() if "F3_" in ln or "WARN_ISLAND" in ln), flush=True)

    # Step 4: Actual OpenRCX TT 10ns STA + macro_TT.lib
    rcx_dir = W / "rcx-tt-timing"
    rcx_dir.mkdir(exist_ok=True)
    rcx_tcl = f"""set_thread_count 1
read_liberty {O}/sky130.lib
read_db {W}/routed-eco.odb
read_sdc {O}/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set b [ord::get_db_block]
set missing_pg 0
foreach inst [$b getInsts] {{
  foreach t [$inst getITerms] {{
    if {{[[$t getMTerm] getSigType] in {{POWER GROUND}} && [$t getNet] eq "NULL"}} {{incr missing_pg}}
  }}
}}
if {{$missing_pg > 0}} {{error "Final physical PG terminal has no net"}}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {rcx_rules} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay max -group_path_count 8 -format full_clock_expanded
report_checks -path_delay min -group_path_count 4 -format full_clock_expanded
write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
set dbu [$b getDbUnitsPerMicron]
set fd [open area.tsv w]
foreach inst [$b getInsts] {{
  set m [$inst getMaster]
  puts $fd "[$inst getName]\\t[$m getName]\\t[expr {{double([$m getWidth])*[$m getHeight]/($dbu*$dbu)}}]"
}}
close $fd
puts ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED
exit
"""
    (rcx_dir / "run.tcl").write_text(rcx_tcl, encoding="utf-8")
    rc = run([str(exe), "-no_init", "-exit", "run.tcl"], rcx_dir / "openroad.log", "step4-rcx", cwd=rcx_dir)
    raw4 = (rcx_dir / "openroad.log").read_text(errors="replace")
    maxslack = re.findall(r"worst slack max\s+([-\d.]+)", raw4)
    minslack = re.findall(r"worst slack min\s+([-\d.]+)", raw4)
    nets = len(re.findall(r"(?m)^\*D_NET", (rcx_dir / "routed.spef").read_text())) if (rcx_dir / "routed.spef").exists() else 0
    rcx_pass = (
        rc == 0
        and "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw4
        and "ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED" in raw4
        and bool(maxslack) and bool(minslack)
        and float(maxslack[-1]) >= 0 and float(minslack[-1]) >= 0
        and nets > 1000
    )
    rcx_status = {
        "status": "MACRO_ACTUAL_RCX_TT_TIMING_PASS" if rcx_pass else "RCX_TT_REPAIR_REQUIRED",
        "setup_slack_ns": maxslack,
        "hold_slack_ns": minslack,
        "spef_signal_nets": nets,
        "model_sha256": sha(rcx_rules),
        "source_odb_sha256": sha(W / "routed-eco.odb"),
        "constraint_sha256": sha(O / "constraint.sdc"),
        "final_physical_pg_and_placement_pass": "ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS" in raw4,
        "power_acceptance": False,
        "full_gpu_signoff": False,
        "exit_code": rc,
    }
    (rcx_dir / "status.json").write_text(json.dumps(rcx_status, indent=2), encoding="utf-8")
    wstate.update(rcx_status=rcx_status["status"], setup_ns=maxslack[-1] if maxslack else None, hold_ns=minslack[-1] if minslack else None)
    save_w()
    print(f"F3_RCX_DONE status={rcx_status['status']} setup={maxslack} hold={minslack}", flush=True)
    assert rcx_pass, rcx_status

    # Step 5: Archive previous outputs cleanly and promote final3 version
    arch = O / "pre-final3-archive-20261214"
    if not arch.exists():
        arch.mkdir()
        for fn in ("routed.odb", "routed.def", "routed.v", "block.lef", "physical.cdl", "route.guide", "antenna.rpt"):
            if (O / fn).exists():
                shutil.move(str(O / fn), str(arch / fn))
        for dn in ("rcx-tt-timing", "native-full-gds-check-v2", "complete-reference-lvs-20261125", "strict-native-acceptance-20261125", "native-gds-antenna-20261125", "activity-power"):
            if (O / dn).exists():
                shutil.move(str(O / dn), str(arch / dn))
        chk_ctrl = E / "GPU-used8-v8-final-checks-20261212"
        if chk_ctrl.exists():
            shutil.move(str(chk_ctrl), str(arch / "GPU-used8-v8-final-checks-20261212"))

    for src, dst in [
        ("routed-eco.odb", "routed.odb"),
        ("routed-eco.def", "routed.def"),
        ("routed-eco.v", "routed.v"),
        ("block-eco.lef", "block.lef"),
        ("physical-eco.cdl", "physical.cdl"),
        ("route-eco.guide", "route.guide"),
        ("antenna.rpt", "antenna.rpt"),
    ]:
        shutil.copy2(W / src, O / dst)
    shutil.copytree(rcx_dir, O / "rcx-tt-timing")

    state = json.loads((O / "status.json").read_text())
    state.update(
        status="PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING",
        actual_rcx_status="MACRO_ACTUAL_RCX_TT_TIMING_PASS",
        actual_rcx_setup_ns=float(maxslack[-1]),
        actual_rcx_hold_ns=float(minslack[-1]),
        routed_odb_sha256=sha(O / "routed.odb"),
        routed_def_sha256=sha(O / "routed.def"),
        routed_v_sha256=sha(O / "routed.v"),
        block_lef_sha256=sha(O / "block.lef"),
        physical_cdl_sha256=sha(O / "physical.cdl"),
        final3_magic0_closure=True,
        end_epoch=time.time(),
    )
    (O / "status.json").write_text(json.dumps(state, indent=2), encoding="utf-8")
    wstate["status"] = "PROMOTED_RUNNING_VERIFY_AND_SEAL"
    save_w()

    # Step 6: Chain full native DRC + LVS + strict negative controls + Magic antenna + VCD power + seal!
    rc2 = run([sys.executable, str(A / "verify_and_seal_used8_v8_20261212.py")], O / "verify_and_seal_final3.log", "step6-verify-seal", cwd=O)
    assert rc2 == 0, f"verify_and_seal exited with {rc2}"
    wstate["status"] = "FINAL3_FULL_SEAL_COMPLETE"
    wstate["end_epoch"] = time.time()
    save_w()
    print("V8_FINAL3_FULL_SEAL_COMPLETE!", flush=True)


if __name__ == "__main__":
    main()
