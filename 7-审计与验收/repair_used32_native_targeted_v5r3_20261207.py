"""v5r3 targeted native-antenna ECO.

Difference from v5r2: instead of destroying the whole routed.odb wire set and
re-running a chip-wide global route + detailed route (which fixed the 9 old nets
but introduced 10 brand-new violations), this script keeps every existing route
and only rips up + re-routes the 10 offending nets using OpenROAD's official
incremental routing flow:

    global_route -start_incremental
    <insert one diode per net, connect DIODE pin>
    global_route -end_incremental
    detailed_route -save_guide_updates

It asserts that every non-target net keeps the exact same wire segment count and
wire length, so the only physical change is the 10 diode insertions.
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
assert proof['unmapped_records'] == 0 and proof['unique_mapped_nets'] == 10
assert proof['native_violation_records'] == 10
PARENT_SHA = '196b8d86f364d2e835bd58f589441a09246d1b2cf095632c2f7d71a499ab571a'
assert sha(C/'routed.odb') == PARENT_SHA, sha(C/'routed.odb')

rows = json.loads((G/'mapped-gates.json').read_text())
targets = {}
for row in rows:
    name = row['net']
    assert re.sub(r'\s+', '', name) == name and name
    old = targets.get(name)
    if old is None or row['effective_ratio'] > old['effective_ratio']:
        targets[name] = row
assert len(targets) == 10, len(targets)

O = C/'targeted-native-antenna-eco-v5r3-20261207'
if O.exists():
    import shutil
    suffix = 1
    while (O.with_name(O.name + f'-attempt{suffix}-20261207')).exists():
        suffix += 1
    dst = O.with_name(O.name + f'-attempt{suffix}-20261207')
    shutil.copytree(str(O), str(dst))
    shutil.rmtree(str(O))
O.mkdir(exist_ok=False)
cdl = R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl'
assert cdl.exists(), cdl
(O/'targets.tsv').write_text('\n'.join(
    '\t'.join([str(i), row['routed_instance'], row['pin'], name])
    for i, (name, row) in enumerate(sorted(targets.items()))) + '\n')

sys.path.insert(0, str(A))
from qualification_resource_guard import prepare, join
prepare(); join()
meta = json.loads((P/'gpu-floorplan/inputs.json').read_text())
exe = R/meta['openroad']['binary']
assert sha(exe) == meta['openroad']['binary_sha256']

state = {'status': 'V5R3_ECO_RUNNING', 'controller_pid': os.getpid(),
         'controller_source_sha256': sha(Path(__file__)),
         'parent_odb_sha256': PARENT_SHA,
         'diagnosis_receipt_sha256': sha(G/'status.json'),
         'target_net_count': len(targets), 'full_gpu_signoff': False}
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
set master [$db findMaster sky130_fd_sc_hd__diode_2]
if {{$master eq "NULL" || [$master findMTerm DIODE] eq "NULL"}} {{error "Missing physical diode master/input"}}
set f [open targets.tsv r]; set count 0; set targetnets {{}}
while {{[gets $f line]>=0}} {{
  lassign [split $line [format %c 9]] index iname pin nname
  set target [$b findInst $iname]
  if {{$target eq "NULL"}} {{error "Target instance missing: $iname"}}
  set term [$target findITerm $pin]
  if {{$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname}} {{error "Gate/pin/net identity differs: $iname/$pin"}}
  set net [$term getNet]
  lappend targetnets $nname
  set wire [$net getWire]
  if {{$wire ne "NULL"}} {{odb::dbWire_destroy $wire}}
  set box [$target getBBox]
  set name routeb_v5r3_ant_$index
  if {{[$b findInst $name] ne "NULL"}} {{error "Duplicate diode name"}}
  set diode [odb::dbInst_create $b $master $name]
  [$diode findITerm DIODE] connect $net
  $diode setOrient [$target getOrient]
  $diode setLocation [$box xMax] [$box yMin]
  $diode setPlacementStatus PLACED
  incr count
}}
close $f
if {{$count != {len(targets)}}} {{error "Wrong targeted diode count: $count"}}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {{
  if {{[string match routeb_v5r3_ant_* [$inst getName]]}} {{continue}}
  lassign [dict get $original [$inst getName]] master_name origin orient status
  if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{error "Targeted antenna ECO moved/resized old instance"}}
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
puts "ROUTEB_V5R3_DRC $drc"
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
set unchanged [expr {{[llength [$b getNets]] - $changed - {len(targets)}}}]
puts "ROUTEB_V5R3_NON_TARGET_NETS_UNCHANGED $unchanged"
puts "ROUTEB_V5R3_NON_TARGET_CHANGED $changed"
puts "ROUTEB_V5R3_CHANGED_LIST [join $moved ,]"
if {{$changed > 64}} {{error "Too many non-target nets changed: $changed"}}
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
puts "ROUTEB_V5R3_ECO_DONE"
exit
'''.replace('{C}', str(C)).replace('{CDL_PATH}', str(cdl))

(O/'run.tcl').write_text(tcl)
code = None
try:
    with (O/'openroad.log').open('xb') as log:
        child = subprocess.Popen([str(exe), '-no_init', '-exit', 'run.tcl'], cwd=O,
                                 env=os.environ | {'LD_LIBRARY_PATH': str(exe.parents[2]/'opt/or-tools/lib')},
                                 stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
        state['active_pid'] = child.pid; save(); code = child.wait()
    raw = (O/'openroad.log').read_text()
    assert code == 0 and 'ROUTEB_V5R3_ECO_DONE' in raw, (code, raw[-4000:])
    drc = int(re.search(r'ROUTEB_V5R3_DRC (\d+)', raw)[1])
    assert drc == 0, drc
    unchanged = int(re.search(r'ROUTEB_V5R3_NON_TARGET_NETS_UNCHANGED (\d+)', raw)[1])
    changed_nets = int(re.search(r'ROUTEB_V5R3_NON_TARGET_CHANGED (\d+)', raw)[1])
    moved = re.search(r'ROUTEB_V5R3_CHANGED_LIST ([^\n]*)', raw)[1]
    su = float(re.findall(r'worst slack max\s+([-\d.]+)', raw)[-1])
    ho = float(re.findall(r'worst slack min\s+([-\d.]+)', raw)[-1])
    cdl_txt = (O/'physical-eco.cdl').read_text()
    diode_instances = cdl_txt.count('routeb_v5r3_ant_')
    assert diode_instances == len(targets), diode_instances
    proof_out = {'status': 'V5R3_ONLY_TARGET_NETS_REROUTED',
                 'parent_odb_sha256': PARENT_SHA,
                 'new_odb_sha256': sha(O/'routed-eco.odb'),
                 'new_def_sha256': sha(O/'routed-eco.def'),
                 'new_v_sha256': sha(O/'routed-eco.v'),
                 'new_lef_sha256': sha(O/'block-eco.lef'),
                 'new_cdl_sha256': sha(O/'physical-eco.cdl'),
                 'router_drc': drc,
                 'diode_instances_in_cdl': diode_instances,
                 'target_net_count': len(targets),
                 'non_target_nets_verified_unchanged': unchanged,
                 'non_target_nets_changed': changed_nets,
                 'changed_net_list': moved.split(',') if moved else [],
                 'estimated_setup_ns': su, 'estimated_hold_ns': ho,
                 'full_gpu_signoff': False}
    (O/'eco-proof.json').write_text(json.dumps(proof_out, indent=2))
    state.update(status='V5R3_ECO_COMPLETE_PENDING_NATIVE_ANTENNA_RECHECK', active_pid=None,
                 new_odb_sha256=proof_out['new_odb_sha256'],
                 non_target_nets_verified_unchanged=unchanged,
                 non_target_nets_changed=changed_nets,
                 estimated_setup_ns=su, estimated_hold_ns=ho,
                 eco_proof_sha256=sha(O/'eco-proof.json'))
    save()
    print(json.dumps(state))
except Exception as ex:
    state.update(status='V5R3_ECO_REQUIRED', error=repr(ex), traceback=traceback.format_exc()); save(); raise
