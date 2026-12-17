from pathlib import Path
import os,json,hashlib,shutil,subprocess,sys,re,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-8x1024-physical-v6-20261127';O=E/'GPU-used8-intermediate-route-rcx-20261127';O.mkdir(exist_ok=False);src=C/'checkpoints/drt_iter6.odb';assert time.time()-src.stat().st_mtime>30
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();source_sha=sha(src);shutil.copyfile(src,O/'source.odb');assert source_sha==sha(src)==sha(O/'source.odb');sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];model=P/'openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules';assert sha(model)=='d5bd9b1077ceac9929416abca272a6d52e51cd9a575453a31d129817bb286476'
tcl=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db source.odb
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {model} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_checks -path_delay min -group_path_count 1 -format full_clock_expanded
puts ROUTEB_USED8_EARLY_ACTUAL_RCX_DONE
exit
''';(O/'run.tcl').write_text(tcl)
with (O/'openroad.log').open('xb') as log:proc=subprocess.run([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,timeout=600)
raw=(O/'openroad.log').read_text();assert proc.returncode==0 and 'ROUTEB_USED8_EARLY_ACTUAL_RCX_DONE' in raw
state={'status':'INTERMEDIATE_ROUTE_ACTUAL_RCX_DIAGNOSTIC_RECORDED','setup_slack_ns':re.findall(r'worst slack max\s+([-\d.]+)',raw),'hold_slack_ns':re.findall(r'worst slack min\s+([-\d.]+)',raw),'source_odb_sha256':source_sha,'source':str(src),'source_route_drc_at_snapshot':26,'remaining_antenna_nets_before_repair':164,'full_gpu_signoff':False,'scope':'Intermediate detailed-route snapshot with 26 reported route violations, before final antenna repair/fillers; actual RCX diagnostic for early ECO decision, not final macro acceptance'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)

