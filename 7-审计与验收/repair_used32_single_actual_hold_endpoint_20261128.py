from pathlib import Path
import os,sys,json,hashlib,subprocess,re,time,csv,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v3-20261128';BASE=E/'GPU-used-port-memory-32x256-physical-v2-20261127';O=C/'targeted-single-endpoint-eco-20261128'
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def routers():
 out=[]
 for f in Path('/proc').glob('[0-9]*/comm'):
  try:
   if f.read_text().strip()=='openroad':out.append(int(f.parent.name))
  except OSError:pass
 return out
assert not routers(),routers();assert not (C/'routed.odb').exists(),'Never replace an already exported candidate'
diag=json.loads((E/'GPU-used32-v2-actual-negative-hold-diagnosis-20261128/status.json').read_text());assert diag['status']=='ALL_ACTUAL_NEGATIVE_HOLD_ENDPOINTS_RECORDED_FOR_TARGETED_ECO_REVIEW' and diag['unique_endpoints']==['_52012_'] and len(diag['violating_paths'])==1;assert sha(BASE/'routed.odb')==diag['source_odb_sha256']=='f460d1d2d110570b7ed313732d370c7ab8c38cc6fdc7fdee1976f693e8b5c046';assert sha(BASE/'rcx-tt-timing/routed.spef')==diag['spef_sha256'];assert sha(C/'constraint.sdc')==sha(BASE/'constraint.sdc')
O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};state={'status':'HARDENING_STANDARD_CELL_MEMORY','controller_pid':os.getpid(),'controller_source_sha256':sha(Path(__file__)),'resume_directory':str(O),'active_phase':'TARGETED_SINGLE_ACTUAL_HOLD_ENDPOINT_ECO','parent_routed_odb_sha256':sha(BASE/'routed.odb'),'parent_actual_spef_sha256':diag['spef_sha256'],'parent_actual_setup_ns':diag['actual_setup_ns'],'parent_actual_hold_ns':diag['actual_hold_ns'],'target_endpoint':'_52012_/D','new_delay_cells_requested':1,'full_gpu_signoff':False,'scope':'Reuse real DRC0/antenna0 V2 routed parent. Add one noninverting data-delay cell to sole actual negative hold endpoint. Preserve every existing instance position/master and all other logical connections, unchanged RTL/SDC/PDK. Full actual RCX/native checks remain mandatory.'}
def save():
 for path in (C/'status.json',O/'status.json'):
  temp=path.with_suffix('.new');temp.write_text(json.dumps(state,indent=2));temp.replace(path)
save()
try:
 script=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {BASE}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set block [ord::get_db_block]
set db [ord::get_db]
set dbu [$block getDbUnitsPerMicron]
proc record_connections {{filename}} {{
 set fd [open $filename w]
 foreach inst [[ord::get_db_block] getInsts] {{
  foreach term [$inst getITerms] {{
   set net [$term getNet]
   if {{$net eq "NULL"}} {{set nn "NULL"}} else {{set nn [$net getName]}}
   puts $fd [join [list [$inst getName] [[$term getMTerm] getName] $nn] [format %c 9]]
  }}
 }}
 close $fd
}}
record_connections before-connections.tsv
set original [dict create]
foreach inst [$block getInsts] {{
 dict set original [$inst getName] [list [[$inst getMaster] getName] [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
 if {{[$inst getPlacementStatus] eq "PLACED"}} {{$inst setPlacementStatus FIRM}}
}}
set target [$block findInst _52012_]
if {{$target eq "NULL" || [[$target getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"}} {{error "Actual endpoint identity changed"}}
set term [$target findITerm D]
set oldnet [$term getNet]
if {{$oldnet eq "NULL"}} {{error "Actual hold target net missing"}}
set master [$db findMaster sky130_fd_sc_hd__dlygate4sd3_1]
if {{$master eq "NULL" || [$block findInst routeb_rcx_hold_52012] ne "NULL"}} {{error "Delay master missing or duplicate ECO"}}
set buffer [odb::dbInst_create $block $master routeb_rcx_hold_52012]
set newnet [odb::dbNet_create $block routeb_rcx_hold_net_52012]
$term disconnect
$term connect $newnet
[$buffer findITerm A] connect $oldnet
[$buffer findITerm X] connect $newnet
lassign [$target getOrigin] x y
$buffer setOrient [$target getOrient]
$buffer setLocation [expr {{$x+[[$target getMaster] getWidth]}}] $y
$buffer setPlacementStatus PLACED
set wire [$oldnet getWire]
if {{$wire eq "NULL"}} {{error "Expected real routed old hold net"}}
odb::dbWire_destroy $wire
puts "ROUTEB_ECO_CHANGED_OLD_NET [$oldnet getName]"
set_placement_padding -global -left 0 -right 0
detailed_placement
foreach inst [$block getInsts] {{
 if {{[$inst getName] eq "routeb_rcx_hold_52012"}} {{continue}}
 lassign [dict get $original [$inst getName]] name origin orient status
 if {{[[$inst getMaster] getName] ne $name || [$inst getOrigin] ne $origin || [$inst getOrient] ne $orient}} {{error "ECO moved or resized an existing cell"}}
 $inst setPlacementStatus $status
}}
global_connect
record_connections after-connections.tsv
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_ECO_EXISTING_PLACEMENTS_PRESERVED [dict size $original]"
puts "ROUTEB_ECO_ONE_DELAY_CELL_AREA_UM2 [expr {{double([$master getWidth])*[$master getHeight]/($dbu*$dbu)}}]"
write_db placed-eco.odb
global_route -guide_file eco-route.guide -congestion_iterations 50 -verbose
estimate_parasitics -global_routing
puts ROUTEB_ECO_GRT_TIMING
report_worst_slack -max
report_worst_slack -min
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db eco-global-route.odb
write_guides eco-route.guide
write_verilog -include_pwr_gnd eco-preroute.v
puts ROUTEB_ECO_GLOBAL_ROUTE_EXPORTED
exit
''';(O/'run.tcl').write_text(script)
 with (O/'openroad.log').open('xb') as log:
  proc=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=proc.pid;save();code=proc.wait()
 raw=(O/'openroad.log').read_text();state.update(active_pid=None,eco_exit_code=code);save();assert code==0 and 'ROUTEB_ECO_GLOBAL_ROUTE_EXPORTED' in raw,(code,raw[-4000:])
 def rows(path):
  data={}
  for line in path.read_text().splitlines():
   parts=line.split(chr(9));assert len(parts)==3,repr(line);key=tuple(parts[:2]);assert key not in data;data[key]=parts[2]
  return data
 before=rows(O/'before-connections.tsv');after=rows(O/'after-connections.tsv');changes={str(k):{'before':v,'after':after.get(k)} for k,v in before.items() if after.get(k)!=v};added={str(k):v for k,v in after.items() if k not in before};assert len(changes)==1 and list(changes)==[str(('_52012_','D'))],changes;assert added and all(k.startswith("('routeb_rcx_hold_52012',") for k in added),added
 tail=raw.split('ROUTEB_ECO_GRT_TIMING',1)[1];su=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);ho=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);state.update(estimated_setup_ns=su,estimated_hold_ns=ho,existing_placements_preserved=int(re.search(r'ROUTEB_ECO_EXISTING_PLACEMENTS_PRESERVED (\d+)',raw)[1]),new_delay_cell_area_um2=float(re.search(r'ROUTEB_ECO_ONE_DELAY_CELL_AREA_UM2 ([\d.]+)',raw)[1]),changed_existing_connections=changes,added_cell_connections=added,eco_global_route_sha256=sha(O/'eco-global-route.odb'));save();assert su>=0 and ho>=0,(su,ho)
 with (O/'round-controller.log').open('xb') as log:
  proc=subprocess.Popen([sys.executable,str(A/'resume_used_macro_antenna_rounds_20261127.py'),'--shape','32x256','--candidate',C.name,'--source',str(O/'eco-global-route.odb'),'--guides',str(O/'eco-route.guide')],stdout=log,stderr=subprocess.STDOUT);code=proc.wait()
 assert code==0;state=json.loads((C/'status.json').read_text());assert state['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
except Exception as ex:
 state.update(status='TARGETED_SINGLE_HOLD_ENDPOINT_ECO_REPAIR_REQUIRED',active_pid=None,error=repr(ex),traceback=traceback.format_exc());save();raise
print(json.dumps(state),flush=True)
