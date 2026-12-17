from pathlib import Path
import os,sys,json,hashlib,subprocess,re,time,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';BASE=E/'GPU-used-port-memory-32x256-physical-v3-20261128';C=E/'GPU-used-port-memory-32x256-physical-v5-20261129';G=BASE/'native-antenna-gate-net-diagnosis-v2-20261129'
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad','Existing OpenROAD; do not duplicate'
 except FileNotFoundError:pass
proof=json.loads((G/'status.json').read_text());assert proof['status']=='ALL_NATIVE_ANTENNA_GATES_MAPPED_TO_ACTUAL_ROUTED_NETS' and proof['unmapped_records']==0 and proof['unique_mapped_nets']==28 and proof['matched_component_count']==113919
for rel,digest in proof['source_sha256'].items():assert sha(R/rel)==digest,rel
assert sha(BASE/'routed.odb')=='e0ffba2a6b12c8b66cbcf84a5dfb478916555f13600b75919138a5adfecbd9aa';C.mkdir(exist_ok=False);O=C/'targeted-native-antenna-eco-20261129';O.mkdir();sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
for name in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(C/name).symlink_to(BASE/name)
rows=json.loads((G/'mapped-gates.json').read_text());targets={}
actual_pins={}
for line in (BASE/'targeted-single-endpoint-eco-20261128/after-connections.tsv').read_text().splitlines():
 inst,pin,net=line.split('\t');actual_pins[(inst,pin)]=net
for row in rows:
 name=actual_pins[(row['routed_instance'],row['pin'])];assert name.replace(chr(92),'')==re.sub(r'\s+','',row['net']);assert name not in ('net845','routeb_rcx_hold_net_52012');assert not any(c in name for c in '\n\r\t{}');old=targets.get(name)
 if old is None or row['effective_ratio']>old['effective_ratio']:targets[name]=row
assert len(targets)==28;(O/'targets.tsv').write_text('\n'.join('\t'.join([str(i),row['routed_instance'],row['pin'],name]) for i,(name,row) in enumerate(sorted(targets.items())))+'\n');state={'status':'HARDENING_STANDARD_CELL_MEMORY','controller_pid':os.getpid(),'controller_source_sha256':sha(Path(__file__)),'active_phase':'TARGETED_NATIVE_ANTENNA_28_NET_ECO','resume_directory':str(O),'parent_odb_sha256':sha(BASE/'routed.odb'),'diagnosis_receipt_sha256':sha(G/'status.json'),'requested_diode_count':56,'target_net_count':28,'full_gpu_signoff':False}
def save():
 for path in (C/'status.json',O/'status.json'):
  t=path.with_suffix('.new');t.write_text(json.dumps(state,indent=2));t.replace(path)
save()
try:
 tcl=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {BASE}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set b [ord::get_db_block]
set db [ord::get_db]
set dbu [$b getDbUnitsPerMicron]
proc record_connections {{name}} {{
 set fd [open $name w]
 foreach inst [[ord::get_db_block] getInsts] {{foreach term [$inst getITerms] {{set net [$term getNet];if {{$net eq "NULL"}} {{set nn "NULL"}} else {{set nn [$net getName]}};puts $fd [join [list [$inst getName] [[$term getMTerm] getName] $nn] [format %c 9]]}}}}
 close $fd
}}
record_connections before-connections.tsv
set original [dict create]
foreach inst [$b getInsts] {{dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]];if {{[$inst getPlacementStatus] eq "PLACED"}} {{$inst setPlacementStatus FIRM}}}}
set master [$db findMaster sky130_fd_sc_hd__diode_2]
if {{$master eq "NULL" || [$master findMTerm DIODE] eq "NULL"}} {{error "Missing physical diode master/input"}}
set f [open targets.tsv r];set count 0
while {{[gets $f line]>=0}} {{
 lassign [split $line [format %c 9]] index iname pin nname
 set target [$b findInst $iname];if {{$target eq "NULL"}} {{error "Target instance missing"}}
 set term [$target findITerm $pin];if {{$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $nname}} {{error "Native gate to actual ODB pin-net identity differs: $iname/$pin $nname"}}
 set net [$term getNet];set wire [$net getWire];if {{$wire eq "NULL"}} {{error "Target lacks original routed wire"}};odb::dbWire_destroy $wire
 set box [$target getBBox]
 for {{set j 0}} {{$j<2}} {{incr j}} {{
  set name routeb_native_ant_${{index}}_${{j}}
  if {{[$b findInst $name] ne "NULL"}} {{error "Duplicate targeted diode"}}
  set diode [odb::dbInst_create $b $master $name];[$diode findITerm DIODE] connect $net
  $diode setOrient [$target getOrient];$diode setLocation [expr {{[$box xMax]+$j*[$master getWidth]}}] [$box yMin];$diode setPlacementStatus PLACED;incr count
 }}
}}
close $f
if {{$count!=56}} {{error "Wrong targeted diode count"}}
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$b getInsts] {{
 if {{[string match routeb_native_ant_* [$inst getName]]}} {{continue}}
 lassign [dict get $original [$inst getName]] master_name origin orient status
 if {{[[$inst getMaster] getName] ne $master_name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{error "Targeted antenna ECO moved/resized old instance"}}
 $inst setPlacementStatus $status
}}
global_connect
record_connections after-connections.tsv
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_NATIVE_TARGETED_DIODE_COUNT $count"
puts "ROUTEB_NATIVE_EXISTING_PLACEMENTS_PRESERVED [dict size $original]"
puts "ROUTEB_NATIVE_TARGETED_ADDED_AREA_UM2 [expr {{double($count)*[$master getWidth]*[$master getHeight]/($dbu*$dbu)}}]"
write_db placed-targeted-eco.odb
global_route -guide_file route.guide -congestion_iterations 50 -verbose
estimate_parasitics -global_routing
puts ROUTEB_NATIVE_TARGETED_GRT_TIMING
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db targeted-global-route.odb
write_guides route.guide
write_verilog -include_pwr_gnd targeted-preroute.v
puts ROUTEB_NATIVE_TARGETED_ECO_EXPORTED
exit
''';(O/'run.tcl').write_text(tcl)
 with (O/'openroad.log').open('xb') as log:child=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=child.pid;save();code=child.wait()
 raw=(O/'openroad.log').read_text();assert code==0 and 'ROUTEB_NATIVE_TARGETED_ECO_EXPORTED' in raw,(code,raw[-4000:])
 def pinrows(file):
  out={}
  for line in file.read_text().splitlines():
   parts=line.split('\t');assert len(parts)==3;key=tuple(parts[:2]);assert key not in out;out[key]=parts[2]
  return out
 before=pinrows(O/'before-connections.tsv');after=pinrows(O/'after-connections.tsv');assert all(after.get(key)==net for key,net in before.items()),'An existing logical pin-net connection changed';added={key:net for key,net in after.items() if key not in before};newnames=set(key[0] for key in added);assert len(newnames)==56 and all(n.startswith('routeb_native_ant_') for n in newnames);assert sum(pin=='DIODE' for inst,pin in added)==56
 tail=raw.split('ROUTEB_NATIVE_TARGETED_GRT_TIMING',1)[1];su=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);ho=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);proof={'status':'TARGETED_28_NATIVE_NET_ECO_PLACEMENT_AND_ALL_EXISTING_PIN_NETS_PRESERVED','old_pin_connection_count':len(before),'new_diode_count':56,'new_diode_signal_connections':{inst:net for (inst,pin),net in added.items() if pin=='DIODE'},'placement_preserved':int(re.search(r'ROUTEB_NATIVE_EXISTING_PLACEMENTS_PRESERVED (\d+)',raw)[1]),'added_area_um2':float(re.search(r'ROUTEB_NATIVE_TARGETED_ADDED_AREA_UM2 ([\d.]+)',raw)[1]),'estimated_setup_ns':su,'estimated_hold_ns':ho,'full_gpu_signoff':False};(O/'eco-connection-and-placement-proof.json').write_text(json.dumps(proof,indent=2));state.update(active_pid=None,estimated_setup_ns=su,estimated_hold_ns=ho,eco_proof_sha256=sha(O/'eco-connection-and-placement-proof.json'),targeted_global_route_sha256=sha(O/'targeted-global-route.odb'));save();assert min(su,ho)>=0,(su,ho)
 with (O/'round-controller.log').open('xb') as log:child=subprocess.Popen([sys.executable,str(A/'resume_used_macro_antenna_rounds_20261127.py'),'--shape','32x256','--candidate',C.name,'--margin','50','--source',str(O/'targeted-global-route.odb'),'--guides',str(O/'route.guide')],stdout=log,stderr=subprocess.STDOUT);code=child.wait()
 assert code==0
except Exception as ex:state.update(status='NATIVE_TARGETED_V5_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
