"""v5r12: FIX the segmentation chain direction bug that affected v5r6..v5r11.

Root cause of the historical bug (see GPU-分段ECO功能缺陷-20261211.md):
  the controller connected seg_k.A <- segnet_{k-1} (k=2..nseg) and then
  overrode seg_nseg.A with the original net.  That (a) never connected seg_1.A
  and (b) reversed the intended driver->sink direction.  Result: the offending
  sink was driven by a buffer whose input was floating (X), i.e. the antenna
  improved geometrically but the logic was broken.

Correct chain (this script):
  original_net -> seg_nseg.A -> seg_nseg.X(segnet_nseg) -> seg_{nseg-1}.A
               -> ... -> seg_1.X(segnet_1) -> sink
  where seg_1 sits closest to the sink and seg_nseg closest to the driver.

Parent = v5r9 (68bb7aa7).  Forced 3 segments.  Adds a hard structural assertion
that EVERY segment buffer A-pin is connected before writing outputs.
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

PARENT_SHA = '68bb7aa7ec11799f21a15029e0f4392ad2724e2f7f271c2d73cf3291ef4ead0c'
PARENT_ODB = C / 'native-antenna-segmentation-v5r9-20261209' / 'routed-eco.odb'
assert PARENT_ODB.exists() and sha(PARENT_ODB) == PARENT_SHA

TARGETS = [
    ('routeb_leaf_net_13_16224', '_39509_', 'A1', 'routeb_leaf_13_16224', 673.601, 'metal1'),
]

O = C / 'native-antenna-segmentation-v5r12-20261211'
if O.exists():
    suffix = 1
    while O.with_name(O.name + f'-attempt{suffix}').exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()

(O / 'targets.tsv').write_text('\n'.join(
    '\t'.join([str(i), n, si, sp, drv, str(ratio), layer])
    for i, (n, si, sp, drv, ratio, layer) in enumerate(TARGETS)) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()
meta = json.loads((P / 'gpu-floorplan' / 'inputs.json').read_text())
exe = R / meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

SEG_MASTER = 'sky130_fd_sc_hd__buf_2'
CDL = (R / '9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref'
       / 'sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl')
NSEG_FORCED = 3

state = {
    'status': 'V5R12_CORRECTED_CHAIN_SEGMENTATION_RUNNING',
    'controller_pid': os.getpid(),
    'controller_source_sha256': sha(Path(__file__)),
    'parent_odb_sha256': PARENT_SHA,
    'targets': [{'net': n, 'sink': f'{si}/{sp}', 'driver': drv,
                 'original_ratio': ratio, 'layer': layer}
                for n, si, sp, drv, ratio, layer in TARGETS],
    'method': 'CORRECTED sink-anchored chain (driver->sink, all A pins connected), 3 segments, buf_2',
    'bug_fixed': 'seg chain direction + seg_1.A floating (v5r6..v5r11)',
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
set bufmaster [$db findMaster {SEG_MASTER}]
if {$bufmaster eq "NULL"} {error "buf master missing"}
set f [open targets.tsv r]
set targetnets {}
set newnets {}
set upnames {}
while {[gets $f line]>=0} {
  lassign [split $line [format %c 9]] index nname sinkInst sinkPin drvInst ratio layer
  set net [$b findNet $nname]
  if {$net eq "NULL"} {error "target net missing: $nname"}
  set target [$b findInst $sinkInst]
  set term [$target findITerm $sinkPin]
  if {[$term getNet] ne $net} {error "sink net identity differs: $sinkInst/$sinkPin"}
  set drv [$b findInst $drvInst]
  lassign [$drv getLocation] dx dy
  lassign [$target getLocation] sx sy
  set wire [$net getWire]
  if {$wire ne "NULL"} {odb::dbWire_destroy $wire}
  lappend targetnets $nname
  set dist [expr {sqrt(($dx-$sx)*($dx-$sx) + ($dy-$sy)*($dy-$sy))}]
  set nseg NSEG_VALUE
  set instnames {}
  set netnames {}
  set k 0
  while {$k < $nseg} {
    incr k
    set segname "routeb_v5r12_seg_${index}_$k"
    set seg [odb::dbInst_create $b $bufmaster $segname]
    set newnetname "routeb_v5r12_segnet_${index}_$k"
    set newnet [odb::dbNet_create $b $newnetname]
    set bA [$seg findITerm A]
    set bX [$seg findITerm X]
    $bX connect $newnet
    set frac [expr {double($k) / ($nseg + 1)}]
    set px [expr {int($sx + ($dx - $sx) * $frac)}]
    set py [expr {int($sy + ($dy - $sy) * $frac)}]
    $seg setOrient R0
    $seg setLocation $px $py
    $seg setPlacementStatus PLACED
    lappend instnames $segname
    lappend netnames $newnet
    lappend upnames $segname
    lappend newnets $newnetname
  }
  # CORRECT topology: seg_1 closest to sink, seg_nseg closest to driver.
  # sink <- seg_1.X
  $term connect [lindex $netnames 0]
  # seg_k.A <- seg_{k+1}.X   for k = 1 .. nseg-1
  set k 1
  while {$k < $nseg} {
    set curseg [$b findInst [lindex $instnames [expr {$k-1}]]]
    set curA [$curseg findITerm A]
    $curA connect [lindex $netnames $k]
    incr k
  }
  # seg_nseg.A <- original net  (driver side)
  set headseg [$b findInst [lindex $instnames [expr {$nseg-1}]]]
  set headA [$headseg findITerm A]
  $headA connect $net
  puts "ROUTEB_V5R12_CHAIN $nname dist=$dist segs=$nseg"
}
close $f
# HARD structural assertion: every new buffer A must be connected
foreach nm $upnames {
  set s [$b findInst $nm]
  set a [$s findITerm A]
  if {[$a getNet] eq "NULL"} {error "seg A unconnected: $nm"}
  set x [$s findITerm X]
  if {[$x getNet] eq "NULL"} {error "seg X unconnected: $nm"}
}
puts "ROUTEB_V5R12_STRUCTURAL_OK [llength $upnames]"
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[lsearch -exact $upnames $nm] >= 0} {continue}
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
puts "ROUTEB_V5R12_DRC $drc"
if {$drc > 0} {error "Still has DRC: $drc"}
set changed 0
foreach n [$b getNets] {
  set nm [$n getName]
  if {[lsearch -exact $targetnets $nm] >= 0} {continue}
  if {[lsearch -exact $newnets $nm] >= 0} {continue}
  set w [$n getWire]
  set c [expr {$w eq "NULL" ? 0 : [$w count]}]
  set l [expr {$w eq "NULL" ? 0 : [$w length]}]
  if {[dict exists $wirecounts $nm]} {lassign [dict get $wirecounts $nm] oc ol} else {set oc 0; set ol 0}
  if {$c != $oc || $l != $ol} {incr changed}
}
puts "ROUTEB_V5R12_NON_TARGET_CHANGED $changed"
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
puts "ROUTEB_V5R12_ECO_DONE"
exit
'''

tcl = (tcl.replace('{C}', str(C))
          .replace('{PARENT_ODB}', str(PARENT_ODB))
          .replace('{SEG_MASTER}', SEG_MASTER)
          .replace('{CDL_PATH}', str(CDL))
          .replace('NSEG_VALUE', str(NSEG_FORCED)))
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
    assert code == 0 and 'ROUTEB_V5R12_ECO_DONE' in raw, (code, raw[-6000:])
    assert 'ROUTEB_V5R12_STRUCTURAL_OK' in raw, 'structural assertion not reached'
    drc = int(re.search(r'ROUTEB_V5R12_DRC (\d+)', raw)[1]); assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R12_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O / 'physical-eco.cdl').read_text()
    proof = {
        'status': 'V5R12_CORRECTED_CHAIN_ECO_COMPLETE',
        'parent_odb_sha256': PARENT_SHA,
        'new_odb_sha256': sha(O / 'routed-eco.odb'),
        'router_drc': drc,
        'non_target_nets_changed': changed_nets,
        'segment_buffer': SEG_MASTER,
        'forced_segments': NSEG_FORCED,
        'bug_fixed': 'seg chain direction + seg_1.A floating (v5r6..v5r11)',
        'structural_assertion': 'OK (all buffer A and X connected)',
        'targets': [{'net': n, 'sink': f'{si}/{sp}', 'original_ratio': ratio, 'layer': layer}
                    for n, si, sp, drv, ratio, layer in TARGETS],
        'cdl_segment_instances': cdl_txt.count('routeb_v5r12_seg_'),
        'cdl_segment_nets': cdl_txt.count('routeb_v5r12_segnet_'),
        'estimated_setup_ns': su,
        'estimated_hold_ns': ho,
        'full_gpu_signoff': False,
    }
    (O / 'eco-proof.json').write_text(json.dumps(proof, indent=2))
    state.update(status='V5R12_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK',
                 active_pid=None, new_odb_sha256=proof['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O / 'eco-proof.json'))
    save(); print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R12_SEGMENTATION_ECO_FAILED', error=repr(ex),
                 traceback=traceback.format_exc()); save(); raise
