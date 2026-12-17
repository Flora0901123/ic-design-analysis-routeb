from pathlib import Path
import json,hashlib,subprocess,os,sys,re
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125';O=E/'GPU-used32-actual-rcx-drive-probe-20261127';O.mkdir(exist_ok=False);q=json.loads((C/'rcx-tt-timing/status.json').read_text());assert q['status']=='RCX_TT_REPAIR_REQUIRED';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(C/'routed.odb')==q['source_odb_sha256'];sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
tcl=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {C}/routed.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {C}/rcx-tt-timing/routed.spef
puts ROUTEB_BEFORE_ACTUAL_PARENT_SPEF
report_worst_slack -max
report_worst_slack -min
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {{[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"}} {{error "Unexpected source FF"}}
if {{[[[$inst findITerm Q] getNet] getName] ne "valid1"}} {{error "Unexpected FF driver net"}}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
puts ROUTEB_AFTER_ONE_FF_SAME_PARENT_SPEF
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db diagnostic-only-sized.odb
puts ROUTEB_FIXED_PARENT_SPEF_PROBE_DONE
exit
''';(O/'run.tcl').write_text(tcl)
with (O/'openroad.log').open('xb') as f:proc=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=180)
raw=(O/'openroad.log').read_text();assert proc.returncode==0 and 'ROUTEB_FIXED_PARENT_SPEF_PROBE_DONE' in raw
before,after=raw.split('ROUTEB_AFTER_ONE_FF_SAME_PARENT_SPEF');before=before.split('ROUTEB_BEFORE_ACTUAL_PARENT_SPEF')[1]
parse=lambda text,kind:float(re.findall('worst slack '+kind+r'\s+([-\d.]+)',text)[-1])
state={'status':'ACTUAL_PARENT_SPEF_ONE_FF_DRIVE_DIAGNOSTIC_RECORDED','before_setup_ns':parse(before,'max'),'after_setup_ns':parse(after,'max'),'before_hold_ns':parse(before,'min'),'after_hold_ns':parse(after,'min'),'parent_odb_sha256':sha(C/'routed.odb'),'parent_spef_sha256':sha(C/'rcx-tt-timing/routed.spef'),'changed_instance':'_52248_','new_master':'sky130_fd_sc_hd__dfxtp_4','full_gpu_signoff':False,'physically_legalized':False,'candidate_reextracted':False,'scope':'Single variable timing diagnostic on fixed parent wire SPEF; larger FF footprint is not legalized/rerouted or re-extracted. Not candidate RCX or final acceptance.'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
