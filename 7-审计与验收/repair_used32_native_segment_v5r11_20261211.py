"""v5r11: conservative (3-segment) sink-anchored segmentation for the single residual
native Magic antenna violation left after v5r9.

RATIONALE (backed by v5r10 evidence):
  - v5r9  (parent 68bb7aa7): native Magic = 1 violating gate  (_39509_/A1, ratio 673.601)
  - v5r10 (parent 68bb7aa7, 8 segments): native Magic = 3 violating gates
        _42307_/A1 routeb_leaf_net_29_112502 ratio 538.466
        _23133_/A1 routeb_leaf_net_9_240170  ratio 414.274
        _24426_/A1 routeb_leaf_net_27_64465  ratio 650.151
    i.e. v5r10 removed the original violation but inserted 8 buffers whose
    re-route perturbed three neighbouring nets into violation.  100 feedback
    boxes == 3 real nets (not 100, not 6).

  v5r11 therefore re-does the SAME fix on the SAME parent net with only 3
  segments (2 interior buffers -> sink sees ~1/3 of the run, ratio ~225 << 400),
  minimising detail-route disturbance.  Does NOT touch teacher material; does
  NOT overwrite the accepted v5r10 routed.odb (reads v5r9 eco odb directly).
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

PARENT_SHA = '68bb7aa7ec11799f21a15029e0f4392ad2724e2f7f271c2d73cf3291ef4ead0c'  # v5r9
PARENT_ODB = C / 'native-antenna-segmentation-v5r9-20261209' / 'routed-eco.odb'
assert PARENT_ODB.exists(), PARENT_ODB
assert sha(PARENT_ODB) == PARENT_SHA, (sha(PARENT_ODB), PARENT_SHA)

# net, sink inst, sink pin, driver inst, ratio, layer
TARGETS = [
    ('routeb_leaf_net_13_16224', '_39509_', 'A1', 'routeb_leaf_13_16224', 673.601, 'metal1'),
]

O = C / 'native-antenna-segmentation-v5r11-20261211'
if O.exists():
    suffix = 1
    while O.with_name(O.name + f'-attempt{suffix}').exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst))
    shutil.rmtree(str(O))
O.mkdir()

(O / 'targets.tsv').write_text('\n'.join(
    '\t'.join([str(i), n, si, sp, drv, str(ratio), layer])
    for i, (n, si, sp, drv, ratio, layer) in enumerate(TARGETS)) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join

prepare()
join()
meta = json.loads((P / 'gpu-floorplan' / 'inputs.json').read_text())
exe = R / meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

SEG_MASTER = 'sky130_fd_sc_hd__buf_2'
CDL = (R / '9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref'
       / 'sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl')

NSEG_FORCED = 3

state = {
    'status': 'V5R11_SINK_ANCHORED_SEGMENTATION_RUNNING',
    'controller_pid': os.getpid(),
    'controller_source_sha256': sha(Path(__file__)),
    'parent_odb_sha256': PARENT_SHA,
    'parent_odb_relative': str(PARENT_ODB.relative_to(R)),
    'targets': [{'net': n, 'sink': f'{si}/{sp}', 'driver': drv,
                 'original_ratio': ratio, 'layer': layer}
                for n, si, sp, drv, ratio, layer in TARGETS],
    'method': f'conservative sink-anchored chain, forced {NSEG_FORCED} segments, buf_2 (v5r10 used 8 -> 3 new nets; this uses 3)',
    'full_gpu_signoff': False,
}


def save():
    for path in (O / 'status.json',):
        t = path.with_suffix('.new')
        t.write_text(json.dumps(state, indent=2))
        t.replace(path)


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
  if {$target eq "NULL"} {error "sink inst missing: $sinkInst"}
  set term [$target findITerm $sinkPin]
  if {$term eq "NULL"} {error "sink pin missing: $sinkInst/$sinkPin"}
  if {[$term getNet] ne $net} {error "sink net identity differs: $sinkInst/$sinkPin"}
  set drv [$b findInst $drvInst]
  if {$drv eq "NULL"} {error "driver inst missing: $drvInst"}
  set dterm "NULL"
  foreach dpin {X Q Z Y} {
    set cand [$drv findITerm $dpin]
    if {$cand ne "NULL" && [$cand getNet] eq $net} {set dterm $cand; break}
  }
  if {$dterm eq "NULL"} {error "no driver output on net: $drvInst"}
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
    set segname "routeb_v5r11_seg_${index}_$k"
    if {[$b findInst $segname] ne "NULL"} {error "Duplicate inst: $segname"}
    set seg [odb::dbInst_create $b $bufmaster $segname]
    set newnetname "routeb_v5r11_segnet_${index}_$k"
    if {[$b findNet $newnetname] ne "NULL"} {error "Duplicate net: $newnetname"}
    set newnet [odb::dbNet_create $b $newnetname]
    set bA [$seg findITerm A]
    set bX [$seg findITerm X]
    if {$bA eq "NULL" || $bX eq "NULL"} {error "buffer pins missing"}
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
  # sink <- net_1 (driven by seg_1.X)
  $term connect [lindex $netnames 0]
  # seg_k.A receives net_{k-1} for k=2..nseg
  set k 2
  while {$k <= $nseg} {
    set cursegname [lindex $instnames [expr {$k-1}]]
    set curseg [$b findInst $cursegname]
    set curA [$curseg findITerm A]
    $curA connect [lindex $netnames [expr {$k-2}]]
    incr k
  }
  # head buffer (farthest from sink) input comes from the original net
  set headname [lindex $instnames [expr {$nseg-1}]]
  set headseg [$b findInst $headname]
  set headA [$headseg findITerm A]
  $headA connect $net
  puts "ROUTEB_V5R11_CHAIN $nname dist=$dist segs=$nseg"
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
puts "ROUTEB_V5R11_DRC $drc"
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
puts "ROUTEB_V5R11_NON_TARGET_CHANGED $changed"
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
puts "ROUTEB_V5R11_ECO_DONE"
exit
'''

tcl = (tcl.replace('{C}', str(C))
          .replace('{PARENT_ODB}', str(PARENT_ODB))
          .replace('{SEG_MASTER}', SEG_MASTER)
          .replace('{CDL_PATH}', str(CDL))
          .replace('NSEG_VALUE', str(NSEG_FORCED)))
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
    assert code == 0 and 'ROUTEB_V5R11_ECO_DONE' in raw, (code, raw[-6000:])
    drc = int(re.search(r'ROUTEB_V5R11_DRC (\d+)', raw)[1])
    assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R11_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O / 'physical-eco.cdl').read_text()
    proof = {
        'status': 'V5R11_CONSERVATIVE_SEGMENTATION_ECO_COMPLETE',
        'parent_odb_sha256': PARENT_SHA,
        'new_odb_sha256': sha(O / 'routed-eco.odb'),
        'router_drc': drc,
        'non_target_nets_changed': changed_nets,
        'segment_buffer': SEG_MASTER,
        'forced_segments': NSEG_FORCED,
        'targets': [{'net': n, 'sink': f'{si}/{sp}', 'original_ratio': ratio, 'layer': layer}
                    for n, si, sp, drv, ratio, layer in TARGETS],
        'cdl_segment_instances': cdl_txt.count('routeb_v5r11_seg_'),
        'cdl_segment_nets': cdl_txt.count('routeb_v5r11_segnet_'),
        'estimated_setup_ns': su,
        'estimated_hold_ns': ho,
        'full_gpu_signoff': False,
    }
    (O / 'eco-proof.json').write_text(json.dumps(proof, indent=2))
    state.update(status='V5R11_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK',
                 active_pid=None,
                 new_odb_sha256=proof['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su,
                 estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O / 'eco-proof.json'))
    save()
    print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R11_SEGMENTATION_ECO_FAILED', error=repr(ex),
                 traceback=traceback.format_exc())
    save()
    raise
