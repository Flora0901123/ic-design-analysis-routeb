"""v5r4: fix native Magic antenna violations by drive-strength upsize.

Root cause discovered on 2026-12-08: sky130A.tech declares `antenna m1,m2,m3
sidewall 400 2600 400` and explicitly notes "checks w/diode diffusion are not
modeled". Inserting sky130_fd_sc_hd__diode_2 therefore cannot lower the native
Magic ratio (v5r3 proved this: 367 -> 371 feedback boxes). The ratio is
metal sidewall area / gate area, so doubling the gate area halves the ratio.

All currently offending pins are sky130_fd_sc_hd__mux2_1 A1 (gate area fixed by
drive strength). mux2_2 has identical 4.140x2.720 size (no placement overlap),
mux2_4 is 5.520 wide. We swap the master to mux2_2 for ratios <= 800 and mux2_4
above that, then use the same incremental routing flow as v5r3 so neighbouring
nets are not chip-wide rerouted.
"""
from pathlib import Path
import os, sys, json, hashlib, subprocess, re, traceback

R = Path(__file__).resolve().parents[1]
A = R/'7-审计与验收'; E = R/'8-本轮实验'; P = E/'GPU-physical-acceptance-20261114'
C = E/'GPU-used-port-memory-32x256-physical-v5-20261129'
G = C/'native-antenna-gate-net-diagnosis-v2-20261129'
def sha(p): return hashlib.sha256(Path(p).read_bytes()).hexdigest()

assert not any(Path(p).read_text().strip() == 'openroad'
               for p in Path('/proc').glob('[0-9]*/comm'))
proof = json.loads((G/'status.json').read_text())
assert proof['status'] == 'ALL_NATIVE_ANTENNA_GATES_MAPPED_TO_ACTUAL_ROUTED_NETS'
assert proof['unmapped_records'] == 0 and proof['unique_mapped_nets'] == 7
PARENT_SHA = sha(C/'routed.odb')

rows = json.loads((G/'mapped-gates.json').read_text())
targets = {}
for row in rows:
    name = row['net']
    old = targets.get(name)
    if old is None or row['effective_ratio'] > old['effective_ratio']:
        targets[name] = row
assert len(targets) == 7, len(targets)
assert all(r['master'].endswith('mux2_1') and r['pin'] == 'A1' for r in targets.values())

plan = []
for name, row in sorted(targets.items()):
    ratio = row['effective_ratio']
    newm = 'sky130_fd_sc_hd__mux2_4' if ratio > 800 else 'sky130_fd_sc_hd__mux2_2'
    plan.append((name, row['routed_instance'], row['pin'], newm, ratio))

O = C/'native-antenna-upsize-v5r4-20261208'
if O.exists():
    import shutil
    suffix = 1
    while (O.with_name(O.name + f'-attempt{suffix}')).exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}')
    shutil.copytree(str(O), str(dst)); shutil.rmtree(str(O))
O.mkdir()
(O/'targets.tsv').write_text('\n'.join('\t'.join([str(i), inst, pin, net, newm])
    for i, (net, inst, pin, newm, ratio) in enumerate(plan)) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()
meta = json.loads((P/'gpu-floorplan/inputs.json').read_text())
exe = R/meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

state = {'status': 'V5R4_UPSIZE_ECO_RUNNING', 'controller_pid': os.getpid(),
         'controller_source_sha256': sha(Path(__file__)),
         'parent_odb_sha256': PARENT_SHA, 'target_net_count': len(plan),
         'full_gpu_signoff': False}
def save():
    for path in (C/'status.json', O/'status.json'):
        t = path.with_suffix('.new'); t.write_text(json.dumps(state, indent=2)); t.replace(path)
save()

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
set f [open targets.tsv r]; set count 0; set targetnets {{}}
while {{[gets $f line]>=0}} {{
  lassign [split $line [format %c 9]] index iname pin nname newm
  set target [$b findInst $iname]
  if {{$target eq "NULL"}} {{error "Target instance missing: $iname"}}
  set term [$target findITerm $pin]
  if {{$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname}} {{error "Gate/pin/net identity differs: $iname/$pin"}}
  set net [$term getNet]
  lappend targetnets $nname
  set wire [$net getWire]
  if {{$wire ne "NULL"}} {{odb::dbWire_destroy $wire}}
  set nm [$db findMaster $newm]
  if {{$nm eq "NULL"}} {{error "New master missing: $newm"}}
  $target swapMaster $nm
  $target setPlacementStatus PLACED
  incr count
}}
close $f
if {{$count != {len(plan)}}} {{error "Wrong upsize count: $count"}}
set_placement_padding -global -left 0 -right 0
detailed_placement
set upnames {{}}
set f2 [open targets.tsv r]
while {{[gets $f2 line]>=0}} {{
  lassign [split $line [format %c 9]] i iname pin nname newm
  lappend upnames $iname
}}
close $f2
foreach inst [$b getInsts] {{
  set nm [$inst getName]
  if {{[lsearch -exact $upnames $nm] >= 0}} {{continue}}
  lassign [dict get $original $nm] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{error "Upsize ECO moved an untouched instance: $nm"}}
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
puts "ROUTEB_V5R4_DRC $drc"
if {{$drc > 0}} {{error "Still has DRC: $drc"}}
set changed 0; set moved {{}}
foreach n [$b getNets] {{
  set nm [$n getName]
  if {{[lsearch -exact $targetnets $nm] >= 0}} {{continue}}
  set w [$n getWire]
  set c [expr {{$w eq "NULL" ? 0 : [$w count]}}]
  set l [expr {{$w eq "NULL" ? 0 : [$w length]}}]
  if {{[dict exists $wirecounts $nm]}} {{lassign [dict get $wirecounts $nm] oc ol}} else {{set oc 0; set ol 0}}
  if {{$c != $oc || $l != $ol}} {{incr changed; lappend moved $nm}}
}}
puts "ROUTEB_V5R4_NON_TARGET_CHANGED $changed"
puts "ROUTEB_V5R4_CHANGED_LIST [join $moved ,]"
if {{$changed > 128}} {{error "Too many non-target nets changed: $changed"}}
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
puts "ROUTEB_V5R4_ECO_DONE"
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
    assert code == 0 and 'ROUTEB_V5R4_ECO_DONE' in raw, (code, raw[-5000:])
    drc = int(re.search(r'ROUTEB_V5R4_DRC (\d+)', raw)[1])
    assert drc == 0, drc
    changed_nets = int(re.search(r'ROUTEB_V5R4_NON_TARGET_CHANGED (\d+)', raw)[1])
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O/'physical-eco.cdl').read_text()
    proof_out = {'status': 'V5R4_UPSIZE_ECO_COMPLETE',
                 'parent_odb_sha256': PARENT_SHA,
                 'new_odb_sha256': sha(O/'routed-eco.odb'),
                 'router_drc': drc, 'non_target_nets_changed': changed_nets,
                 'upsized': {net: newm for net, inst, pin, newm, ratio in plan},
                 'estimated_setup_ns': su, 'estimated_hold_ns': ho,
                 'full_gpu_signoff': False}
    (O/'eco-proof.json').write_text(json.dumps(proof_out, indent=2))
    state.update(status='V5R4_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', active_pid=None,
                 new_odb_sha256=proof_out['new_odb_sha256'],
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O/'eco-proof.json'))
    save()
    print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R4_ECO_REQUIRED', error=repr(ex), traceback=traceback.format_exc()); save(); raise
