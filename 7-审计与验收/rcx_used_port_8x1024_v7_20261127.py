from pathlib import Path
import os,sys,json,subprocess,hashlib,re,collections,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=C/'rcx-tt-timing';O.mkdir(exist_ok=False);model=P/'openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules';source=json.loads((model.parent/'source.json').read_text());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(model)==source['resolved_model_sha256'];None
while not (C/'status.json').exists() or json.loads((C/'status.json').read_text())['status'] in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):
 time.sleep(5)
assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];tcl=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set final_b [ord::get_db_block]
set missing_pg 0
foreach i [$final_b getInsts] {{
 foreach t [$i getITerms] {{
  if {{[[$t getMTerm] getSigType] in {{POWER GROUND}} && [$t getNet] eq "NULL"}} {{incr missing_pg}}
 }}
}}
if {{$missing_pg > 0}} {{error "Final physical PG terminal has no net"}}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {model} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_checks -path_delay min -group_path_count 1 -format full_clock_expanded
write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
set b [ord::get_db_block]
set dbu [$b getDbUnitsPerMicron]
set fd [open area.tsv w]
foreach inst [$b getInsts] {{
 set m [$inst getMaster]
 puts $fd "[$inst getName]\\t[$m getName]\\t[expr {{double([$m getWidth])*[$m getHeight]/($dbu*$dbu)}}]"
}}
close $fd
puts ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED
exit
''';(O/'run.tcl').write_text(tcl)
with (O/'openroad.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,timeout=1200)
raw=(O/'openroad.log').read_text();maxslack=re.findall(r'worst slack max\s+([-\d.]+)',raw);minslack=re.findall(r'worst slack min\s+([-\d.]+)',raw);spef=O/'routed.spef';nets=len(re.findall(r'(?m)^\*D_NET',spef.read_text())) if spef.exists() else 0;passed=p.returncode==0 and 'ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS' in raw and 'ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED' in raw and maxslack and minslack and float(maxslack[-1])>=0 and float(minslack[-1])>=0 and nets>1000
state={'status':'MACRO_ACTUAL_RCX_TT_TIMING_PASS' if passed else 'RCX_TT_REPAIR_REQUIRED','setup_slack_ns':maxslack,'hold_slack_ns':minslack,'spef_signal_nets':nets,'model_sha256':sha(model),'source_odb_sha256':sha(C/'routed.odb'),'constraint_sha256':sha(C/'constraint.sdc'),'final_physical_pg_and_placement_pass':p.returncode==0 and 'ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS' in raw,'power_acceptance':False,'full_gpu_signoff':False,'scope':'One 8x1024 standard-cell memory macro, TT 1.8V 25C, unchanged 10ns clocks; actual RCX SPEF, not placement/global-route parasitic estimates','exit_code':p.returncode};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
