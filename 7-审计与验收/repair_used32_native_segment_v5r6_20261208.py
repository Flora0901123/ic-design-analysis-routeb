"""v5r6: fix native Magic antenna violations by NET SEGMENTATION.

Root cause confirmed by evidence:
  * sky130A.tech: "checks w/diode diffusion are not modeled" -> diode insertion useless.
  * Magic antenna is per-gate sidewall-area / gate-area.
  * Offending nets are 4-11 mm long with 9-15x detour; ratio 400-654.

Fix: insert one sky130_fd_sc_hd__buf_2 on each offending net at its midpoint.
The net becomes two series segments:
  driver --(seg A)-- buf.A    buf.X --(seg B)-- original load gate
Magic then evaluates each segment separately against its own gate area.
With a 50/50 split, worst ratio 654 halves to ~327 (< 400 limit), and the
buffer input gate (0.159 um^2) is larger than mux2_1 A1 (0.126 um^2), so the
driver-side segment is also below the limit.

Starts from the clean 196b8d86 physical, identical restore path as v5r5.
Does NOT touch the teacher's reference material.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, re, traceback, shutil

R = Path(__file__).resolve().parents[1]
A = R/'7-审计与验收'; E = R/'8-本轮实验'; P = E/'GPU-physical-acceptance-20261114'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
G = C/'native-antenna-gate-net-diagnosis-v2-20261129-before-v5r3-20261207'

def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()

assert not any(Path(p).read_text().strip() == 'openroad'
               for p in Path('/proc').glob('[0-9]*/comm')), 'OpenROAD already running'

proof = json.loads((G/'status.json').read_text())
assert proof['status'] == 'ALL_NATIVE_ANTENNA_GATES_MAPPED_TO_ACTUAL_ROUTED_NETS'
assert proof['unmapped_records'] == 0 and proof['unique_mapped_nets'] == 10
PARENT_SHA = '196b8d86f364d2e835bd58f589441a09246d1b2cf095632c2f7d71a499ab571a'

# Restore the clean 196b8d86 physical; keep whatever is current as a backup.
for dst in ('routed.odb', 'routed.def', 'routed.v', 'block.lef', 'physical.cdl'):
    src = C/(dst + '-before-v5r3-eco-20261207')
    assert src.exists(), src
    keep = C/(dst + '-before-v5r6-20261208')
    if not keep.exists():
        shutil.copyfile(C/dst, keep)
    shutil.copyfile(src, C/dst)
assert sha(C/'routed.odb') == PARENT_SHA, sha(C/'routed.odb')

rows = json.loads((G/'mapped-gates.json').read_text())
targets = {}
for row in rows:
    old = targets.get(row['net'])
    if old is None or row['effective_ratio'] > old['effective_ratio']:
        targets[row['net']] = row
assert len(targets) == 10, len(targets)

O = C/'native-antenna-segmentation-v5r6-20261208'
if O.exists():
    suffix = 1
    while (O.with_name(O.name + f'-attempt{suffix}')).exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()
ordered = sorted(targets.items())
(O/'targets.tsv').write_text('\n'.join(
    '\t'.join([str(i), row['routed_instance'], row['pin'], net, row['master'], str(row['effective_ratio'])])
    for i, (net, row) in enumerate(ordered)) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()
meta = json.loads((P/'gpu-floorplan/inputs.json').read_text())
exe = R/meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

state = {'status': 'V5R6_SEGMENTATION_ECO_RUNNING', 'controller_pid': os.getpid(),
         'controller_source_sha256': sha(Path(__file__)),
         'parent_odb_sha256': PARENT_SHA, 'target_net_count': len(targets),
         'method': 'net segmentation: one sky130_fd_sc_hd__buf_2 per net at midpoint',
         'full_gpu_signoff': False}

def save():
    for path in (C/'status.json', O/'status.json'):
        t = path.with_suffix('.new'); t.write_text(json.dumps(state, indent=2)); t.replace(path)
save()

SEG_MASTER = 'sky130_fd_sc_hd__buf_2'

tcl = f'''set_thread_count 8
read_liberty {{C}}/sky130.lib
read_db {{C}}/routed.odb
read_sdc {{C}}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
global_route -start_incremental
set b [ord::get_db_block]
set db [ord::get_db]
set original [dict create]
foreach inst [$b getInsts] {{
  dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {{[$inst getPlacementStatus] eq "PLACED"}} {{$inst setPlacementStatus FIRM}}
}}
set wirecounts [dict create]
foreach n [$b getNets] {{
  set w [$n getWire]
  if {{$w ne "NULL"}} {{dict set wirecounts [$n getName] [list [$w count] [$w length]]}}
}}
set bufmaster [$db findMaster {SEG_MASTER}]
if {{$bufmaster eq "NULL"}} {{error "buf master missing"}}
set f [open targets.tsv r]; set count 0; set targetnets {{}}; set newnets {{}}; set upnames {{}}
while {{[gets $f line]>=0}} {{
  lassign [split $line [format %c 9]] index iname pin nname master_name ratio
  set target [$b findInst $iname]
  if {{$target eq "NULL"}} {{error "Target instance missing: $iname"}}
  set term [$target findITerm $pin]
  if {{$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname}} {{error "Gate/pin/net identity differs: $iname/$pin"}}
  set net [$term getNet]; lappend targetnets $nname
  set xs 0; set ys 0; set cnt 0
  foreach it [$net getITerms] {{
    set ii [$it getInst]
    if {{$ii eq "NULL"}} {{continue}}
    lassign [$ii getLocation] ix iy
    set xs [expr {{$xs + $ix}}]; set ys [expr {{$ys + $iy}}]; incr cnt
  }}
  if {{$cnt == 0}} {{error "no iterms on $nname"}}
  set mx [expr {{$xs / $cnt}}]
  lassign [$target getLocation] tx ty
  set wire [$net getWire]
  if {{$wire ne "NULL"}} {{odb::dbWire_destroy $wire}}
  set segname routeb_v5r6_seg_$index
  if {{[$b findInst $segname] ne "NULL"}} {{error "Duplicate name: $segname"}}
  set seg [odb::dbInst_create $b $bufmaster $segname]
  set newnetname routeb_v5r6_segnet_$index
  if {{[$b findNet $newnetname] ne "NULL"}} {{error "Duplicate net: $newnetname"}}
  set newnet [odb::dbNet_create $b $newnetname]
  set bA [$seg findITerm A]; set bX [$seg findITerm X]
  if {{$bA eq "NULL" || $bX eq "NULL"}} {{error "buffer pins missing"}}
  $bA connect $net
  $bX connect $newnet
  $term connect $newnet
  $seg setOrient R0
  $seg setLocation $mx $ty
  $seg setPlacementStatus PLACED
  lappend newnets $newnetname
  lappend upnames $segname
  incr count
}}
close $f
if {{$count != {len(targets)}}} {{error "Wrong segmentation count: $count"}}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{[lsearch -exact $upnames $nm] >= 0}} {{continue}}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{error "Segmentation ECO moved an untouched instance: $nm"}}
  $inst setPlacementStatus $status
}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -end_incremental -guide_file inc.guide
write_guides inc.guide
detailed_route -save_guide_updates -verbose 1 -output_drc route-drc.rpt
set drc [detailed_route_num_drvs]
puts "ROUTEB_V5R6_DRC $drc"
if {{$drc > 0}} {{error "Still has DRC: $drc"}}
set changed 0
foreach n [$b getNets] {{
  set nm [$n getName]
  if {{[lsearch -exact $targetnets $nm] >= 0}} {{continue}}
  if {{[lsearch -exact $newnets $nm] >= 0}} {{continue}}
  set w [$n getWire]
  set c [expr {{$w eq "NULL" ? 0 : [$w count]}}]
  set l [expr {{$w eq "NULL" ? 0 : [$w length]}}]
  if {{[dict exists $wirecounts $nm]}} {{lassign [dict get $wirecounts $nm] oc ol}} else {{set oc 0; set ol 0}}
  if {{$c != $oc || $l != $ol}} {{incr changed}}
}}
puts "ROUTEB_V5R6_NON_TARGET_CHANGED $changed"
if {{$changed > 512}} {{error "Too many non-target nets changed: $changed"}}
check_antennas -report_file antenna-after.rpt
estimate_parasitics -global_routing
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed-eco.odb
write_def routed-eco.def
write_verilog -include_pwr_gnd routed-eco.v
write_abstract_lef block-eco.lef
write_cdl -masters {{CDL_PATH}} physical-eco.cdl
puts "ROUTEB_V5R6_ECO_DONE"
exit
'''.replace('{C}', str(C)).replace('{CDL_PATH}', str(R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl'))

(O/'run.tcl').write_text(tcl)
code = None
try:
    with (O/'openroad.log').open('xb') as log:
        child = subprocess.Popen([str(exe), '-no_init', '-exit', 'run.tcl'], cwd=O,
                                 env=os.environ | {'LD_LIBRARY_PATH': str(exe.parents[2]/'opt/or-tools/lib')},
                                 stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
        state['active_pid'] = child.pid; save(); code = child.wait()
    raw = (O/'openroad.log').read_text()
    assert code == 0 and 'ROUTEB_V5R6_ECO_DONE' in raw, (code, raw[-5000:])
    drc = int(re.search(r'ROUTEB_V5R6_DRC (\d+)', raw)[1]); assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R6_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O/'physical-eco.cdl').read_text()
    proof_out = {'status': 'V5R6_SEGMENTATION_ECO_COMPLETE',
                 'parent_odb_sha256': PARENT_SHA,
                 'new_odb_sha256': sha(O/'routed-eco.odb'),
                 'router_drc': drc, 'non_target_nets_changed': changed_nets,
                 'segment_buffer': SEG_MASTER,
                 'segments': {net: 'routeb_v5r6_seg_' + str(i) for i, (net, _) in enumerate(ordered)},
                 'cdl_segment_count': cdl_txt.count('routeb_v5r6_seg_'),
                 'cdl_segment_net_count': cdl_txt.count('routeb_v5r6_segnet_'),
                 'estimated_setup_ns': su, 'estimated_hold_ns': ho,
                 'full_gpu_signoff': False}
    (O/'eco-proof.json').write_text(json.dumps(proof_out, indent=2))
    state.update(status='V5R6_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', active_pid=None,
                 new_odb_sha256=proof_out['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O/'eco-proof.json'))
    save()
    print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R6_SEGMENTATION_ECO_FAILED', error=repr(ex),
                 traceback=traceback.format_exc()); save(); raise
