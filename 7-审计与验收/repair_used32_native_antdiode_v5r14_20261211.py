"""v5r14: single-point native antenna fix for routeb_leaf_net_18_112315.

DIAGNOSIS (from v5r13 native Magic feedback, evidence-r2/antenna/):
  Only ONE gate violates: _23605_ (sky130_fd_sc_hd__mux2_1_3956) A1
    plane   = metal2
    ratio   = 570.929 > limit 400
    gate    = (56349 72982)-(56379 73066)   [Magic units, x10 = DBU]
    antenna = (58256 72966)-(58308 72972)
  All 41 feedback boxes lie in x = 382..583 um (Magic x10/2000),
  i.e. the long metal2 trunk running LEFT from the driver
  (routeb_leaf_18_112315 @ x=391.0um) toward the far-left sink cluster
  (x=58..75um). The right cluster (804..828um) is clean (routed on met3).

  The two existing antenna diodes are placed NEXT TO THE DRIVER:
    ANTENNA_870 @ (788440,723520) = x394.2um
    ANTENNA_871 @ (798560,739840) = x399.3um
  The violating gate is at x=279.2um -> the diodes are ~115um away and
  cannot provide local protection. This is exactly why
  "insert diode" was recorded as ineffective in earlier handoffs: the
  OpenROAD repair_antennas engine put them on the driver side.

  Magic's antennacheck accumulates metal from each gate outward and
  stops at the first protection (diode / diffusion). A protection
  diode within ~2um of the gate therefore bounds that gate's
  accumulated metal to a very short stub.

FIX (this script):
  Insert ONE new sky130_fd_sc_hd__diode_2 named routeb_v5r14_antfix_0
  in the verified free gap on ROW_129 between the _23605_ cell end
  (561200) and FILLER_129_589 (566720): target origin (561500,728960).
  Connect its DIODE pin to routeb_leaf_net_18_112315, destroy that net's
  wire and re-route incrementally. NO logic change: a diode is a
  non-functional protection device, so v5r14 == v5r13 logically.

  Hard assertions before writing output:
    - new instance exists, master is diode_2, DIODE pin connected to net
    - every pre-existing instance keeps master/origin/orient/status
      (only the new diode and previously filler-free gaps may change)
    - router DRC == 0
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, re, traceback, shutil

R = Path(__file__).resolve().parents[1]
A = R / '7-审计与验收'
E = R / '8-本轮实验'
P = E / 'GPU-physical-acceptance-20261114'
C = E / 'GPU-used-port-memory-32x256-physical-v5-20261129'


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


assert not any(Path(p).read_text().strip() == 'openroad'
               for p in Path('/proc').glob('[0-9]*/comm')), 'OpenROAD already running'

PARENT_ODB = C / 'native-antenna-segmentation-v5r13-20261211' / 'routed-eco.odb'
assert PARENT_ODB.exists(), PARENT_ODB
REAL_PARENT_SHA = sha(PARENT_ODB)
assert REAL_PARENT_SHA.startswith('b87529d2'), REAL_PARENT_SHA

TARGET_NET = 'routeb_leaf_net_18_112315'
VIOL_GATE_INST = '_23605_'
DIODE_NAME = 'routeb_v5r14_antfix_0'
DIODE_X, DIODE_Y = 561500, 728960

O = C / 'native-antenna-antdiode-v5r14-20261211'
if O.exists():
    suffix = 1
    while O.with_name(O.name + f'-attempt{suffix}').exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()
meta = json.loads((P / 'gpu-floorplan' / 'inputs.json').read_text())
exe = R / meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

CDL = (R / '9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref'
       / 'sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl')

state = {
    'status': 'V5R14_ANTDIODE_RUNNING',
    'controller_pid': os.getpid(),
    'controller_source_sha256': sha(Path(__file__)),
    'parent_odb_sha256': REAL_PARENT_SHA,
    'target_net': TARGET_NET,
    'violating_gate_instance': VIOL_GATE_INST,
    'new_diode_instance': DIODE_NAME,
    'new_diode_origin': [DIODE_X, DIODE_Y],
    'method': 'insert one diode_2 within ~2um of the violating gate; '
              'existing diodes sit 115um away at the driver and cannot protect it',
    'full_gpu_signoff': False,
}


def save():
    t = O / 'status.new'; t.write_text(json.dumps(state, indent=2)); t.replace(O / 'status.json')


save()

tcl = '''set_thread_count 8
read_liberty {C}/sky130.lib
read_db {PARENT_ODB}
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set db [ord::get_db]
set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}
}
# ---- capture target net wire before change ----
set tn [$b findNet "{TARGET_NET}"]
if {$tn eq "NULL"} {error "target net missing"}
set tw [$tn getWire]
set old_wire_count [expr {$tw eq "NULL" ? 0 : [$tw count]}]
puts "ROUTEB_V5R14_TARGET_WIRE_BEFORE $old_wire_count"
# ---- create protection diode near the violating gate ----
set dm [$db findMaster "sky130_fd_sc_hd__diode_2"]
if {$dm eq "NULL"} {error "diode master missing"}
odb::dbInst_create $b $dm "{DIODE_NAME}"
set di [$b findInst "{DIODE_NAME}"]
if {$di eq "NULL"} {error "diode instance create failed"}
$di setOrigin {DIODE_X} {DIODE_Y}
$di setOrient R0
$di setPlacementStatus PLACED
puts "ROUTEB_V5R14_DIODE_CREATED {DIODE_NAME}"
# ---- destroy target net wire so it re-routes with the new diode ----
if {$tw ne "NULL"} {odb::dbWire_destroy $tw}
set dp [$di findITerm DIODE]
if {$dp eq "NULL"} {error "DIODE pin missing"}
$dp connect $tn
puts "ROUTEB_V5R14_DIODE_CONNECTED [$dp getNet]"
# ---- legalize, then restore every pre-existing instance untouched ----
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {$nm eq "{DIODE_NAME}"} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {
    error "ECO moved untouched instance: $nm"
  }
  $inst setPlacementStatus $status
}
set nd [$b findInst "{DIODE_NAME}"]
set ndstatus [$nd getPlacementStatus]
puts "ROUTEB_V5R14_DIODE_PLACED [$nd getOrigin] status=$ndstatus"
global_connect
# ---- hard assertion: diode DIODE pin still on the target net ----
set dnet [$dp getNet]
if {$dnet eq "NULL" || [$dnet getName] ne "{TARGET_NET}"} {error "diode DIODE pin lost target net"}
set dpwr [$nd findITerm VPWR]
set dgnd [$nd findITerm VGND]
if {$dpwr eq "NULL" || $dgnd eq "NULL"} {error "diode power pins missing"}
puts "ROUTEB_V5R14_DIODE_PWR_OK"
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -start_incremental
global_route -end_incremental -guide_file inc.guide
write_guides inc.guide
detailed_route -save_guide_updates -verbose 1 -output_drc route-drc.rpt
set drc [detailed_route_num_drvs]
puts "ROUTEB_V5R14_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
check_antennas -report_file antenna-after.rpt
estimate_parasitics -global_routing
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters {CDL_PATH} physical-eco.cdl
puts "ROUTEB_V5R14_ECO_DONE"
exit
'''

tcl = (tcl.replace('{C}', str(C))
          .replace('{PARENT_ODB}', str(PARENT_ODB))
          .replace('{CDL_PATH}', str(CDL))
          .replace('{TARGET_NET}', TARGET_NET)
          .replace('{DIODE_NAME}', DIODE_NAME)
          .replace('{DIODE_X}', str(DIODE_X))
          .replace('{DIODE_Y}', str(DIODE_Y)))
(O / 'run.tcl').write_text(tcl)

try:
    with (O / 'openroad.log').open('xb') as log:
        child = subprocess.Popen(
            [str(exe), '-no_init', '-exit', 'run.tcl'], cwd=O,
            env=os.environ | {'LD_LIBRARY_PATH': str(exe.parents[2] / 'opt/or-tools/lib')},
            stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
        state['active_pid'] = child.pid; save()
        code = child.wait()
    raw = (O / 'openroad.log').read_text()
    assert code == 0 and 'ROUTEB_V5R14_ECO_DONE' in raw, (code, raw[-6000:])
    drc = int(re.search(r'ROUTEB_V5R14_DRC (\d+)', raw)[1]); assert drc == 0, drc
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O / 'physical-eco.cdl').read_text()
    proof = {
        'status': 'V5R14_ANTDIODE_ECO_COMPLETE',
        'parent_odb_sha256': REAL_PARENT_SHA,
        'new_odb_sha256': sha(O / 'routed-eco.odb'),
        'target_net': TARGET_NET,
        'violating_gate_instance': VIOL_GATE_INST,
        'new_diode_instance': DIODE_NAME,
        'new_diode_origin': [DIODE_X, DIODE_Y],
        'router_drc': drc,
        'estimated_setup_ns': su,
        'estimated_hold_ns': ho,
        'cdl_diode_instances': cdl_txt.count('routeb_v5r14_antfix'),
        'logic_change': 'none (diode is a protection device)',
        'full_gpu_signoff': False,
    }
    (O / 'eco-proof.json').write_text(json.dumps(proof, indent=2))
    state.update(status='V5R14_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK',
                 active_pid=None, new_odb_sha256=proof['new_odb_sha256'],
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O / 'eco-proof.json'))
    save(); print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R14_ANTDIODE_FAILED', error=repr(ex),
                 traceback=traceback.format_exc()); save(); raise
