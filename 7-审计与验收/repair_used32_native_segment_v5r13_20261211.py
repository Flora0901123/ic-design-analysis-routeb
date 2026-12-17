"""v5r13: audit-complete fix of ALL remaining v5r9 segmentation chain defects.

AUDIT RESULT (see evidence/chain-audit-v5r13.json):
  32 seg instances exist across v5r7/v5r8/v5r9/v5r12.
  v5r7 (2 chains) and v5r8 (5 chains) are FUNCTIONALLY CORRECT
    (head.A <- original net, head.X -> real sink, extra tail buffers harmless).
  v5r12 (1 chain) was already corrected.
  v5r9 has THREE broken chains (18 buffers total):
     seg_0: 8 buffers, orig net routeb_leaf_net_17_16292, sink _24854_/A1
     seg_1: 4 buffers, orig net routeb_leaf_net_4_1671,  sink -> /A1
     seg_2: 6 buffers, orig net routeb_v5r8_segnet_3_1,  sink -> /A1
  In all three, seg_1.A is floating and seg_k.A <- segnet_{k-1}
  (reversed direction), so the real sink is driven by an X.

FIX (this script):
  Reconnect only the A pins of the existing buffers, no instance creation:
     seg_k.A <- segnet_{k+1}   for k = 1 .. nseg-1
     seg_nseg.A stays on the original net (driver side)
     seg_1.X  stays on segnet_1 (sink side)
  Parent = v5r12 routed-eco.odb (c34b7d5a).  Hard structural assertion that
  every one of the 18 buffers has both A and X connected before writing.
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

PARENT_ODB = C / 'native-antenna-segmentation-v5r12-20261211' / 'routed-eco.odb'
assert PARENT_ODB.exists(), PARENT_ODB
REAL_PARENT_SHA = sha(PARENT_ODB)
assert REAL_PARENT_SHA.startswith('c34b7d5a'), REAL_PARENT_SHA

# (chain index, nseg, original driver net, note)
CHAINS = [
    ('0', 8, 'routeb_leaf_net_17_16292', 'seg_0'),
    ('1', 4, 'routeb_leaf_net_4_1671', 'seg_1'),
    ('2', 6, 'routeb_v5r8_segnet_3_1', 'seg_2'),
]

O = C / 'native-antenna-segmentation-v5r13-20261211'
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
    'status': 'V5R13_HISTORICAL_CHAIN_FIX_RUNNING',
    'controller_pid': os.getpid(),
    'controller_source_sha256': sha(Path(__file__)),
    'parent_odb_sha256': REAL_PARENT_SHA,
    'chains': [{'idx': i, 'nseg': n, 'orig_net': o, 'label': l} for i, n, o, l in CHAINS],
    'method': 'reconnect A pins of existing v5r9 buffers: seg_k.A <- segnet_{k+1}; tail keeps orig net',
    'bug_fixed': 'v5r9 seg_0/seg_1/seg_2: seg_1.A floating + seg_k.A direction reversed',
    'full_gpu_signoff': False,
}


def save():
    t = O / 'status.new'; t.write_text(json.dumps(state, indent=2)); t.replace(O / 'status.json')


save()

# Build chainlist Tcl literal
chain_literal = ' '.join(f'{{{i} {n}}}' for i, n, o, l in CHAINS)
orig_map = ' '.join(f'{{{i} {o}}}' for i, n, o, l in CHAINS)

tcl = '''set_thread_count 8
read_liberty {C}/sky130.lib
read_db {PARENT_ODB}
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
global_route -start_incremental
set b [ord::get_db_block]
set db [ord::get_db]
set original [dict create]
foreach inst [$b getInsts] {
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} {$inst setPlacementStatus FIRM}
}
set wirecounts [dict create]
foreach n [$b getNets] {
  set w [$n getWire]
  if {$w ne "NULL"} {dict set wirecounts [$n getName] [list [$w count] [$w length]]}
}
set chainlist [list CHAIN_LITERAL]
set affected {}
set seginsts {}
foreach ch $chainlist {
  lassign $ch idx nseg
  for {set k 1} {$k <= $nseg} {incr k} {
    lappend affected "routeb_v5r9_segnet_${idx}_${k}"
    lappend seginsts "routeb_v5r9_seg_${idx}_${k}"
  }
}
# Destroy wires of every segnet in the 3 chains so they are re-routed cleanly
foreach nname $affected {
  set n [$b findNet $nname]
  if {$n eq "NULL"} {error "segnet missing: $nname"}
  set w [$n getWire]
  if {$w ne "NULL"} {odb::dbWire_destroy $w}
}
# Reconnect A pins: seg_k.A <- segnet_{k+1}  for k=1..nseg-1
foreach ch $chainlist {
  lassign $ch idx nseg
  for {set k 1} {$k < $nseg} {incr k} {
    set seg [$b findInst "routeb_v5r9_seg_${idx}_${k}"]
    if {$seg eq "NULL"} {error "seg inst missing ${idx}_${k}"}
    set a [$seg findITerm A]
    set nxt [$b findNet "routeb_v5r9_segnet_${idx}_[expr {$k+1}]"]
    if {$nxt eq "NULL"} {error "next segnet missing ${idx}_[expr {$k+1}]"}
    $a connect $nxt
  }
  # tail keeps original net; verify it is still driven
  set nsegv $nseg
  set segn [$b findInst "routeb_v5r9_seg_${idx}_${nsegv}"]
  set an [$segn findITerm A]
  set anet [$an getNet]
  if {$anet eq "NULL"} {error "tail A null ${idx}_${nsegv}"}
  puts "ROUTEB_V5R13_CHAIN $idx nseg=$nseg drive=[$anet getName]"
}
# HARD structural assertion: every buffer A and X must be connected
foreach nm $seginsts {
  set s [$b findInst $nm]
  set a [$s findITerm A]
  if {[$a getNet] eq "NULL"} {error "seg A unconnected: $nm"}
  set x [$s findITerm X]
  if {[$x getNet] eq "NULL"} {error "seg X unconnected: $nm"}
}
puts "ROUTEB_V5R13_STRUCTURAL_OK [llength $seginsts]"
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[lsearch -exact $seginsts $nm] >= 0} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "ECO moved untouched instance: $nm"}
  $inst setPlacementStatus $status
}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -end_incremental -guide_file inc.guide
write_guides inc.guide
detailed_route -save_guide_updates -verbose 1 -output_drc route-drc.rpt
set drc [detailed_route_num_drvs]
puts "ROUTEB_V5R13_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
set changed 0
foreach n [$b getNets] {
  set nm [$n getName]
  if {[lsearch -exact $affected $nm] >= 0} {continue}
  set w [$n getWire]
  set c [expr {$w eq "NULL" ? 0 : [$w count]}]
  set l [expr {$w eq "NULL" ? 0 : [$w length]}]
  if {[dict exists $wirecounts $nm]} {lassign [dict get $wirecounts $nm] oc ol} else {set oc 0; set ol 0}
  if {$c != $oc || $l != $ol} {incr changed}
}
puts "ROUTEB_V5R13_NON_TARGET_CHANGED $changed"
if {$changed > 512} {error "Too many non-target nets changed: $changed"}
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
puts "ROUTEB_V5R13_ECO_DONE"
exit
'''

tcl = (tcl.replace('{C}', str(C))
          .replace('{PARENT_ODB}', str(PARENT_ODB))
          .replace('{CDL_PATH}', str(CDL))
          .replace('CHAIN_LITERAL', chain_literal))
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
    assert code == 0 and 'ROUTEB_V5R13_ECO_DONE' in raw, (code, raw[-6000:])
    assert 'ROUTEB_V5R13_STRUCTURAL_OK' in raw, 'structural assertion not reached'
    drc = int(re.search(r'ROUTEB_V5R13_DRC (\d+)', raw)[1]); assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R13_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O / 'physical-eco.cdl').read_text()
    proof = {
        'status': 'V5R13_HISTORICAL_CHAIN_ECO_COMPLETE',
        'parent_odb_sha256': REAL_PARENT_SHA,
        'new_odb_sha256': sha(O / 'routed-eco.odb'),
        'router_drc': drc,
        'non_target_nets_changed': changed_nets,
        'chains_fixed': [{'idx': i, 'nseg': n, 'orig_net': o, 'label': l} for i, n, o, l in CHAINS],
        'total_seg_buffers_in_chains': sum(n for i, n, o, l in CHAINS),
        'bug_fixed': 'v5r9 seg_0/seg_1/seg_2: seg_1.A floating + seg_k.A direction reversed',
        'structural_assertion': 'OK (all buffer A and X connected)',
        'cdl_segment_instances_v5r9': cdl_txt.count('routeb_v5r9_seg_'),
        'estimated_setup_ns': su,
        'estimated_hold_ns': ho,
        'full_gpu_signoff': False,
    }
    (O / 'eco-proof.json').write_text(json.dumps(proof, indent=2))
    state.update(status='V5R13_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK',
                 active_pid=None, new_odb_sha256=proof['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O / 'eco-proof.json'))
    save(); print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R13_CHAIN_FIX_FAILED', error=repr(ex),
                 traceback=traceback.format_exc()); save(); raise
