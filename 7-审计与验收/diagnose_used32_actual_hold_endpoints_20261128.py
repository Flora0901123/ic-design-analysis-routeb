from pathlib import Path
import os,sys,json,re,hashlib,subprocess,time
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v2-20261127';O=E/'GPU-used32-v2-actual-negative-hold-diagnosis-20261128';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(5)
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
parent=json.loads((C/'rcx-tt-timing/status.json').read_text());assert parent['status']=='RCX_TT_REPAIR_REQUIRED' and sha(C/'routed.odb')==parent['source_odb_sha256']=='f460d1d2d110570b7ed313732d370c7ab8c38cc6fdc7fdee1976f693e8b5c046';from build_sta_physical_only_support_20261128 import build_support
pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';support=build_support([C/'routed.v'],C/'sky130.lib',C/'sky130.lef',pdk/'cdl/sky130_fd_sc_hd.cdl',O/'physical-only-support.v');(O/'support.json').write_text(json.dumps(support,indent=2));tool=json.loads((E/'OpenSTA工具搭建-20261110-v4/status.json').read_text());exe=R/tool['binary_relative'];assert sha(exe)==tool['binary_sha256']
script=f'''read_liberty {C}/sky130.lib
read_verilog physical-only-support.v
read_verilog {C}/routed.v
link_design routeb_sc_gpu_memory_32x256
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
read_spef {C}/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_checks -path_delay min -slack_max 0 -group_path_count 10000 -endpoint_path_count 1 -format full_clock_expanded -digits 4 > negative-hold.rpt
report_checks -path_delay max -from [get_ports addr1*] -group_path_count 10 -format full_clock_expanded -digits 4 > addr1-setup.rpt
puts ROUTEB_USED32_ACTUAL_NEGATIVE_ENDPOINT_DIAGNOSIS_COMPLETE
exit
''';(O/'run.tcl').write_text(script);state={'status':'ANALYZING_ACTUAL_PARENT_SPEF','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'source_odb_sha256':sha(C/'routed.odb'),'spef_sha256':sha(C/'rcx-tt-timing/routed.spef'),'full_gpu_signoff':False};(O/'status.json').write_text(json.dumps(state))
with (O/'sta.log').open('xb') as log:p=subprocess.run([str(exe),'-exit','-no_splash','run.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=600)
raw=(O/'sta.log').read_text();assert p.returncode==0 and 'ROUTEB_USED32_ACTUAL_NEGATIVE_ENDPOINT_DIAGNOSIS_COMPLETE' in raw and not re.search(r'(?im)^Error:|Creating black box',raw)
setup=float(re.findall(r'worst slack max\s+([-\d.]+)',raw)[-1]);hold=float(re.findall(r'worst slack min\s+([-\d.]+)',raw)[-1]);assert abs(setup-float(parent['setup_slack_ns'][-1]))<.02 and abs(hold-float(parent['hold_slack_ns'][-1]))<.02
paths=[]
for block in re.split(r'(?m)(?=^Startpoint:)',(O/'negative-hold.rpt').read_text()):
 endpoint=re.search(r'(?m)^Endpoint:\s+(\S+)',block);start=re.search(r'(?m)^Startpoint:\s+(\S+)',block);slack=re.search(r'([-\d.]+)\s+slack \(VIOLATED\)',block)
 if endpoint and start and slack:paths.append({'startpoint':start[1],'endpoint':endpoint[1],'slack_ns':float(slack[1])})
assert paths and len(paths)<10000
state.update(status='ALL_ACTUAL_NEGATIVE_HOLD_ENDPOINTS_RECORDED_FOR_TARGETED_ECO_REVIEW',actual_setup_ns=setup,actual_hold_ns=hold,violating_paths=paths,unique_endpoints=sorted(set(p['endpoint'] for p in paths)),negative_report_sha256=sha(O/'negative-hold.rpt'),addr1_setup_report_sha256=sha(O/'addr1-setup.rpt'),scope='Read-only actual V2 routed netlist and SPEF diagnosis. V3 active routing untouched; no new physical candidate or qualification claimed.');(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
