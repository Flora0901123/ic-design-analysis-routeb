"""v5r8: second-order segmentation for the 5 residual native Magic antenna violations.

Parent physical: 3d2653d6... (v5r7 output, accepted as routed.odb).
Evidence (native-antenna-quick-v5r7-20261208, GDS 16cdaea7..., DRC 0):
  metal2 416.06 -> routeb_leaf_net_4_1671   sink _25026_/A1
  metal1 546.95 -> routeb_leaf_net_10_192184 sink _39671_/A1
  metal2 440.06 -> routeb_leaf_net_8_176149  sink _40025_/A1
  metal2 600.40 -> routeb_leaf_net_26_208457 sink _22763_/A1
  metal3 485.13 -> routeb_v5r6_segnet_8      sink routeb_v5r7_seg_0_1/A
All five already dropped below the former extremes (1456.9 / 554.9 fixed); every
residual ratio is 416-600, so one split per net halves it to 208-300 (< 400).

Method identical to v5r7: one sky130_fd_sc_hd__buf_2 per offending net along the
driver->sink line, destroy that net's wire, incremental route + detailed route.
Only the offending sink is moved; other fanout sinks and existing diodes stay.
Does NOT touch the teacher's reference material.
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

PARENT_SHA = '3d2653d60e0df074a4872934e1728a33f978b59ba124ce242053d15b30954449'
assert sha(C / 'routed.odb') == PARENT_SHA, sha(C / 'routed.odb')

# net, sink inst, sink pin, segments, driver inst, ratio, layer
TARGETS = [
    ('routeb_leaf_net_4_1671', '_25026_', 'A1', 2, 'routeb_leaf_4_1671', 416.062, 'metal2'),
    ('routeb_leaf_net_10_192184', '_39671_', 'A1', 2, 'routeb_leaf_10_192184', 546.946, 'metal1'),
    ('routeb_leaf_net_8_176149', '_40025_', 'A1', 2, 'routeb_leaf_8_176149', 440.064, 'metal2'),
    ('routeb_leaf_net_26_208457', '_22763_', 'A1', 2, 'routeb_leaf_26_208457', 600.400, 'metal2'),
    ('routeb_v5r6_segnet_8', 'routeb_v5r7_seg_0_1', 'A', 2, 'routeb_v5r6_seg_8', 485.129, 'metal3'),
]

O = C / 'native-antenna-segmentation-v5r8-20261209'
if O.exists():
    suffix = 1
    while O.with_name(O.name + f'-attempt{suffix}').exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst))
    shutil.rmtree(str(O))
O.mkdir()

(O / 'targets.tsv').write_text('\n'.join(
    '\t'.join([str(i), n, si, sp, str(seg), drv, str(ratio), layer])
    for i, (n, si, sp, seg, drv, ratio, layer) in enumerate(TARGETS)) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join

prepare()
join()
meta = json.loads((P / 'gpu-floorplan' / 'inputs.json').read_text())
exe = R / meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

state = {
    'status': 'V5R8_SEGMENTATION_ECO_RUNNING',
    'controller_pid': os.getpid(),
    'controller_source_sha256': sha(Path(__file__)),
    'parent_odb_sha256': PARENT_SHA,
    'targets': [{'net': n, 'sink': f'{si}/{sp}', 'segments': seg,
                 'original_ratio': ratio, 'layer': layer}
                for n, si, sp, seg, drv, ratio, layer in TARGETS],
    'method': 'second-order segmentation: one buf_2 per residual net',
    'full_gpu_signoff': False,
}


def save():
    for path in (C / 'status.json', O / 'status.json'):
        t = path.with_suffix('.new')
        t.write_text(json.dumps(state, indent=2))
        t.replace(path)


save()

SEG_MASTER = 'sky130_fd_sc_hd__buf_2'
CDL = R / '9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl'

tcl = '''set_thread_count 8
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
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
  lassign [split $line [format %c 9]] index nname sinkInst sinkPin segs drvInst ratio layer
  set net [$b findNet $nname]
  if {$net eq "NULL"} {error "target net missing: $nname"}
  set target [$b findInst $sinkInst]
  if {$target eq "NULL"} {error "sink inst missing: $sinkInst"}
  set term [$target findITerm $sinkPin]
  if {$term eq "NULL"} {error "sink pin missing: $sinkInst/$sinkPin"}
  if {[$term getNet] ne $net} {error "sink net identity differs: $sinkInst/$sinkPin"}
  set drv [$b findInst $drvInst]
  if {$drv eq "NULL"} {error "driver inst missing: $drvInst"}
  set dterm [$drv findITerm X]
  if {$dterm eq "NULL" || [$dterm getNet] ne $net} {error "driver X not on net: $drvInst"}
  lassign [$drv getLocation] dx dy
  lassign [$target getLocation] sx sy
  set wire [$net getWire]
  if {$wire ne "NULL"} {odb::dbWire_destroy $wire}
  lappend targetnets $nname
  set prevNet $net
  set nmax [expr {$segs - 1}]
  set k 0
  while {$k < $nmax} {
    incr k
    set segname "routeb_v5r8_seg_${index}_$k"
    if {[$b findInst $segname] ne "NULL"} {error "Duplicate inst: $segname"}
    set seg [odb::dbInst_create $b $bufmaster $segname]
    set newnetname "routeb_v5r8_segnet_${index}_$k"
    if {[$b findNet $newnetname] ne "NULL"} {error "Duplicate net: $newnetname"}
    set newnet [odb::dbNet_create $b $newnetname]
    set bA [$seg findITerm A]
    set bX [$seg findITerm X]
    if {$bA eq "NULL" || $bX eq "NULL"} {error "buffer pins missing"}
    $bA connect $prevNet
    $bX connect $newnet
    set frac [expr {double($k) / $segs}]
    set px [expr {int($dx + ($sx - $dx) * $frac)}]
    set py [expr {int($dy + ($sy - $dy) * $frac)}]
    $seg setOrient R0
    $seg setLocation $px $py
    $seg setPlacementStatus PLACED
    lappend newnets $newnetname
    lappend upnames $segname
    set prevNet $newnet
  }
  $term connect $prevNet
  puts "ROUTEB_V5R8_CHAIN $nname segs=$segs"
}
close $f
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[lsearch -exact $upnames $nm] >= 0} {continue}
  lassign [dict get $original $nm] master_name origin orient status
  if {[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient} {error "Segmentation ECO moved an untouched instance: $nm"}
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
puts "ROUTEB_V5R8_DRC $drc"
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
puts "ROUTEB_V5R8_NON_TARGET_CHANGED $changed"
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
puts "ROUTEB_V5R8_ECO_DONE"
exit
'''
tcl = (tcl.replace('{C}', str(C))
          .replace('{SEG_MASTER}', SEG_MASTER)
          .replace('{CDL_PATH}', str(CDL)))
(O / 'run.tcl').write_text(tcl)

code = None
try:
    with (O / 'openroad.log').open('xb') as log:
        child = subprocess.Popen(
            [str(exe), '-no_init', '-exit', 'run.tcl'], cwd=O,
            env=os.environ | {'LD_LIBRARY_PATH': str(exe.parents[2] / 'opt/or-tools/lib')},
            stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
        state['active_pid'] = child.pid
        save()
        code = child.wait()
    raw = (O / 'openroad.log').read_text()
    assert code == 0 and 'ROUTEB_V5R8_ECO_DONE' in raw, (code, raw[-5000:])
    drc = int(re.search(r'ROUTEB_V5R8_DRC (\d+)', raw)[1])
    assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R8_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O / 'physical-eco.cdl').read_text()
    proof_out = {
        'status': 'V5R8_SEGMENTATION_ECO_COMPLETE',
        'parent_odb_sha256': PARENT_SHA,
        'new_odb_sha256': sha(O / 'routed-eco.odb'),
        'router_drc': drc,
        'non_target_nets_changed': changed_nets,
        'segment_buffer': SEG_MASTER,
        'targets': [{'net': n, 'segments': seg, 'original_ratio': ratio, 'layer': layer}
                    for n, si, sp, seg, drv, ratio, layer in TARGETS],
        'cdl_segment_instances': cdl_txt.count('routeb_v5r8_seg_'),
        'cdl_segment_nets': cdl_txt.count('routeb_v5r8_segnet_'),
        'estimated_setup_ns': su,
        'estimated_hold_ns': ho,
        'full_gpu_signoff': False,
    }
    (O / 'eco-proof.json').write_text(json.dumps(proof_out, indent=2))
    state.update(status='V5R8_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK',
                 active_pid=None,
                 new_odb_sha256=proof_out['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su,
                 estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O / 'eco-proof.json'))
    save()
    print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R8_SEGMENTATION_ECO_FAILED', error=repr(ex),
                 traceback=traceback.format_exc())
    save()
    raise
