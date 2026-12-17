from pathlib import Path
import os,json,subprocess,sys,hashlib,re
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-standard-cell-memory-8x128-physical-v12-20261125';O=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';cdl=pdk/'cdl/sky130_fd_sc_hd.cdl'
for n in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(O/n).symlink_to(C/n)
script=f'''set_thread_count 1
help repair_antennas
read_liberty sky130.lib
read_db {C}/routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides {C}/route.guide
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50 -iterations 1
write_guides route.guide
write_db antenna-preroute.odb
detailed_route -output_drc route-drc.rpt -verbose 1
set attempts 0
while {{[check_antennas] > 0 && $attempts < 5}} {{
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50
 detailed_route -output_drc route-drc.rpt -verbose 1
 incr attempts
}}
set antenna [check_antennas -report_file antenna.rpt]
puts "ROUTEB_FINAL_ANTENNA $antenna"
puts "ROUTEB_FINAL_ROUTER_DRC [detailed_route_num_drvs]"
filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
global_connect
check_placement
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_abstract_lef block.lef
write_cdl -masters {{{cdl}}} physical.cdl
puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
exit
''';(O/'run.tcl').write_text(script);state={'status':'ANTENNA_JUMPER_REPAIR_RUNNING','repair_ratio_margin_percent':50,'parent_odb_sha256':hashlib.sha256((C/'routed.odb').read_bytes()).hexdigest(),'full_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state,indent=2))
try:
 with (O/'openroad.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=f,stderr=subprocess.STDOUT,timeout=1800)
 raw=(O/'openroad.log').read_text();ant=re.findall(r'ROUTEB_FINAL_ANTENNA (\d+)',raw);drc=re.findall(r'ROUTEB_FINAL_ROUTER_DRC (\d+)',raw);state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING' if p.returncode==0 and ant==['0'] and drc==['0'] else 'ANTENNA_REPAIR_REQUIRED',antenna_violating_nets=ant,router_drc=drc,exit_code=p.returncode)
except Exception as e:state.update(status='ANTENNA_REPAIR_FAILED',error=repr(e))
(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
