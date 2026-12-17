from pathlib import Path
import os,sys,json,re,time,hashlib,subprocess,fcntl,signal,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=P/'same-version-four-block-nominal-checks-20261129';W=P/'same-version-four-block-implementation-20261129'
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(Path(p).read_text())
def routers():
 result=[]
 for f in Path('/proc').glob('[0-9]*/comm'):
  try:
   if f.read_text().strip()=='openroad':result.append(int(f.parent.name))
  except OSError:pass
 return result
O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'WAITING_FOR_SAME_VERSION_FOUR_BLOCK_PHYSICAL_EXPORTS','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'blocks':{},'full_gpu_signoff':False,'power_acceptance':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 while True:
  parent=read(W/'status.json')
  if parent['status']=='SAME_VERSION_FOUR_BLOCKS_ROUTER_DRC_ANTENNA_ZERO_EXPORTED':break
  assert parent['status']!='SAME_VERSION_FOUR_BLOCK_IMPLEMENTATION_REPAIR_REQUIRED',parent
  proc=Path('/proc')/str(parent['pid']);assert proc.exists() and str(A/'implement_same_version_gpu_blocks_20261129.py').encode() in (proc/'cmdline').read_bytes().split(b'\0'),'Block implementation controller inactive';time.sleep(15)
 assert len(parent['blocks'])==4 and not routers(),routers();B=Path(parent['block_inputs_directory']);F=Path(parent['floorplan_directory']);assert sha(B/'status.json')==parent['block_inputs_receipt_sha256'] and sha(F/'receipt.json')==parent['qualified_floorplan_receipt_sha256'];fp=read(F/'receipt.json');summary=read(B/'summary.json');sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];model=P/'openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules';assert sha(model)==read(model.parent/'source.json')['resolved_model_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')}
 if Path('/usr/lib/x86_64-linux-gnu/libjemalloc.so.2').exists():
  env['LD_PRELOAD']='/usr/lib/x86_64-linux-gnu/libjemalloc.so.2'
  env['MALLOC_CONF']='dirty_decay_ms:500,muzzy_decay_ms:500,narenas:2'
 state.update(parent_physical_receipt_sha256=sha(W/'status.json'),block_inputs_directory=str(B),floorplan_directory=str(F),rcx_model_sha256=sha(model));save()
 for q in ('q2_UL','q3_UR','q1_LR','q0_LL'):
  D=W/q;rec=parent['blocks'][q];assert rec['status']=='SAME_VERSION_BLOCK_ROUTER_DRC_ANTENNA_ZERO_EXPORTED'
  for name,digest in rec['exports'].items():assert sha(D/name)==digest
  Q=O/q;Q.mkdir();X=Q/'rcx';X.mkdir();top=summary['blocks'][q.split('_',1)[1]]['module'];record={'status':'ACTUAL_RCX_RUNNING','module':top,'source_odb_sha256':sha(D/'routed.odb'),'constraint_sha256':sha(D/'constraint.sdc'),'full_gpu_signoff':False};state['blocks'][q]=record;state['status']=q+'_ACTUAL_RCX';save()
  script='''set_thread_count 1
'''+''.join('read_liberty '+str(F/(name+'.lib'))+'\n' for name in ('sky130','32x256','8x1024','8x128','20x64'))+f'''read_db {D}/routed.odb
read_sdc {D}/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set block [ord::get_db_block]
foreach inst [$block getInsts] {{foreach term [$inst getITerms] {{if {{[[$term getMTerm] getSigType] in {{POWER GROUND}} && [$term getNet] eq "NULL"}} {{error "Final physical PG terminal unbound"}}}}}}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_BLOCK_FINAL_PHYSICAL_PREFLIGHT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {model} -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
set _r2r_paths [find_timing_paths -path_delay max -from [all_registers] -to [all_registers] -group_path_count 1]
set _r2r_ws [expr {{[llength $_r2r_paths] ? [get_property [lindex $_r2r_paths 0] slack] : 999.0}}]
puts [format "ROUTEB_BLOCK_ACTUAL_R2R_SETUP %.6f" $_r2r_ws]
report_checks -path_delay min_max -group_path_count 5 -format full_clock_expanded
write_timing_model -library_name {top}_tt -cell_name {top} block_TT.lib
set fd [open cell-area.tsv w]
set dbu [$block getDbUnitsPerMicron]
foreach inst [$block getInsts] {{set master [$inst getMaster];puts $fd "[$inst getName]\t[$master getName]\t[expr {{double([$master getWidth])*[$master getHeight]/($dbu*$dbu)}}]"}}
close $fd
puts ROUTEB_BLOCK_ACTUAL_RCX_EXPORTED
exit
''';(X/'run.tcl').write_text(script);assert not routers(),routers()
  with (X/'openroad.log').open('xb') as log:
   proc=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=X,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);record['active_pid']=proc.pid;save()
   while proc.poll() is None:
    _cg=Path('/sys/fs/cgroup/routeb-course-qualification');_anon=next((int(l.split()[1]) for l in (_cg/'memory.stat').read_text().splitlines() if l.startswith('anon ')),0);_swp=int((_cg/'memory.swap.current').read_text()) if (_cg/'memory.swap.current').exists() else 0
    if _anon+_swp>int(16.0*1024**3):os.killpg(proc.pid,signal.SIGTERM);proc.wait();record['bounded_memory_stop']=True;break
    time.sleep(5)
  raw=(X/'openroad.log').read_text();su=re.findall(r'worst slack max\s+([-\d.]+)',raw);ho=re.findall(r'worst slack min\s+([-\d.]+)',raw);r2r=re.findall(r'ROUTEB_BLOCK_ACTUAL_R2R_SETUP\s+([-\d.]+)',raw);assert proc.returncode==0 and 'ROUTEB_BLOCK_FINAL_PHYSICAL_PREFLIGHT_PASS' in raw and 'ROUTEB_BLOCK_ACTUAL_RCX_EXPORTED' in raw and su and ho and r2r
  record.update(active_pid=None,setup_slack_ns=float(su[-1]),internal_r2r_setup_slack_ns=float(r2r[-1]),hold_slack_ns=float(ho[-1]),spef_sha256=sha(X/'routed.spef'),timing_model_sha256=sha(X/'block_TT.lib'),actual_cell_area_table_sha256=sha(X/'cell-area.tsv'));save();assert min(float(r2r[-1]),float(ho[-1]))>=0,('Actual RCX internal r2r or hold requires circuit repair',q,r2r,su,ho)
  state['status']=q+'_COMPLETE_NATIVE_CHECKS';record['status']='COMPLETE_NATIVE_CHECKS_RUNNING';save();from qualify_hierarchical_physical_product_20261128 import qualify
  lef_files=[F/'tech.lef',F/'sky130.lef',*[R/fp['macros'][shape]['views']['lef']['path'] for shape in ('32x256','8x1024','8x128','20x64')]];gds_files=[E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds',*[R/fp['macros'][shape]['views']['gds']['path'] for shape in ('32x256','8x1024','8x128','20x64')]];physical_cdls=[D/'physical.cdl',*[R/fp['macros'][shape]['views']['cdl']['path'] for shape in ('32x256','8x1024','8x128','20x64')]]
  result=qualify(D,Q/'native',top,lef_files,gds_files,physical_cdls);assert result['status']=='HIERARCHICAL_PRODUCT_COMPLETE_NATIVE_DRC_STRICT_TRANSISTOR_LVS_AND_ANTENNA_PASS'
  record.update(status='SAME_VERSION_BLOCK_ACTUAL_TT_TIMING_AND_FULL_NATIVE_PASS',native_receipt_sha256=sha(Q/'native/status.json'),gds_sha256=result['gds_sha256'],source_abstract_lef_sha256=sha(D/'block.lef'),power_acceptance=False);save()
 state.update(status='SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS',scope='Actual four-block nominal timing and native DRC/LVS/antenna only. Full top routing, whole-chip native geometry and actual RCX, coherent clock boundaries and complete real LLM workload power remain required.');save()
except Exception as ex:
 state.update(status='SAME_VERSION_FOUR_BLOCK_SIGNOFF_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
