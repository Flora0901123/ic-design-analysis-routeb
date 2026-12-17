from pathlib import Path
import os,sys,json,time,hashlib,subprocess,re,fcntl,signal,shutil,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';P=R/'8-本轮实验/GPU-physical-acceptance-20261114';O=P/'same-version-four-block-implementation-20261129'
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(Path(p).read_text())
def save(p,r):
 t=Path(p).with_suffix('.new');t.write_text(json.dumps(r,indent=2));t.replace(p)
def routers():
 found=[]
 for f in Path('/proc').glob('[0-9]*/comm'):
  try:
   if f.read_text().strip()=='openroad':found.append(int(f.parent.name))
  except OSError:pass
 return found
COMMON='''set_thread_count 2
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
'''
SETUP='''read_sdc constraint.sdc
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
'''
PG='''global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
'''
SNAP='''proc routeb_snap_out_of_macros {} {
 set blk [ord::get_db_block]
 set core [$blk getCoreArea]
 set cx0 [$core xMin]; set cy0 [$core yMin]; set cx1 [$core xMax]; set cy1 [$core yMax]
 set mboxes {}
 foreach inst [$blk getInsts] {
  if {[[$inst getMaster] isBlock]} {
   set b [$inst getBBox]
   lappend mboxes [list [$b xMin] [$b yMin] [$b xMax] [$b yMax]]
  }
 }
 set moved 0
 for {set pass 0} {$pass < 2} {incr pass} {
  foreach inst [$blk getInsts] {
   if {[$inst isFixed] || [[$inst getMaster] isBlock]} {continue}
   set b [$inst getBBox]
   set x [expr {([$b xMin] + [$b xMax]) / 2}]
   set y [expr {([$b yMin] + [$b yMax]) / 2}]
   foreach mb $mboxes {
    lassign $mb x0 y0 x1 y1
    if {$x >= $x0 && $x <= $x1 && $y >= $y0 && $y <= $y1} {
     set dl [expr {$x - $x0}]; set dr [expr {$x1 - $x}]
     set db [expr {$y - $y0}]; set dt [expr {$y1 - $y}]
     set m [expr {min(min($dl,$dr),min($db,$dt))}]
     if {$m == $dl && $x0 - 20000 >= $cx0} { set nx [expr {$x0 - 20000}]; set ny $y } \
     elseif {$m == $dr && $x1 + 20000 <= $cx1} { set nx [expr {$x1 + 20000}]; set ny $y } \
     elseif {$m == $db && $y0 - 20000 >= $cy0} { set nx $x; set ny [expr {$y0 - 20000}] } \
     else { set nx $x; set ny [expr {min($y1 + 20000, $cy1 - 20000)}] }
     $inst setOrigin $nx $ny
     incr moved
     break
    }
   }
  }
 }
 puts "ROUTEB_SNAP_OUT_OF_MACROS moved=$moved"
}
'''
DENSITY='''set block [ord::get_db_block]
set row_area 0.0
set site_width 0
foreach row [$block getRows] {
 set site [$row getSite]
 set site_width [$site getWidth]
 set row_area [expr {$row_area+double([$row getSiteCount])*[$site getWidth]*[$site getHeight]}]
}
if {$row_area<=0 || $site_width<=0} {error "No standard-cell rows"}
set padded_area 0.0
foreach inst [$block getInsts] {
 set master [$inst getMaster]
 if {[$master isBlock]} {continue}
 set extra [expr {[$inst isFixed] ? 0 : 2*$site_width}]
 set padded_area [expr {$padded_area+double([$master getWidth]+$extra)*[$master getHeight]}]
}
set ratio [expr {$padded_area/$row_area}]
set density [expr {max(0.30,$ratio+0.10)}]
puts "ROUTEB_AVAILABLE_ROWS padded_area=$padded_area row_area=$row_area ratio=$ratio density=$density"
if {$density>0.90} {error "Insufficient free row area; qualified floorplan must be repaired"}
set_placement_padding -global -left 1 -right 1
global_placement -routability_driven -density $density
detailed_placement
check_placement
write_db placed.odb
puts ROUTEB_BLOCK_PLACEMENT_EXPORTED
exit
'''
def main():
 assert sys.platform=='linux'
 resume='--resume' in sys.argv
 O.mkdir(exist_ok=resume);lock=(P/'same-version-block-physical.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
 prev_blocks=read(O/'status.json').get('blocks',{}) if (resume and (O/'status.json').exists()) else {}
 state={'status':'WAITING_FOR_QUALIFIED_SAME_VERSION_BLOCK_INPUTS','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'blocks':prev_blocks,'full_gpu_signoff':False}
 def persist():save(O/'status.json',state)
 persist()
 try:
  parent=P/'same-version-block-input-continuation-20261129/status.json'
  while True:
   s=read(parent)
   if s['status']=='SAME_VERSION_BLOCK_INPUTS_READY_FOR_ROUTE':break
   assert s['status']!='SAME_VERSION_BLOCK_INPUT_CONTINUATION_REPAIR_REQUIRED',s
   proc=Path('/proc')/str(s['pid']);assert proc.exists() and str(A/'continue_same_version_block_inputs_20261129.py').encode() in (proc/'cmdline').read_bytes().split(b'\0'),'Input controller inactive'
   time.sleep(15)
  bound=read(P/'used-family-current-block-inputs-20261129.json');B=Path(bound['directory']);F=Path(bound['floorplan_directory']);assert B.parent==P and F.parent==P
  assert B==Path(s['output_directory']) and bound['receipt_sha256']==s['output_receipt_sha256']==sha(B/'status.json')
  inputs=read(B/'status.json');fp=read(F/'receipt.json');assert inputs['status']==bound['status']=='SAME_VERSION_FOUR_BLOCK_INPUTS_AND_CONNECTIVITY_PASS';assert fp['status']=='QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS'
  for rel,digest in inputs['files'].items():assert sha(B/rel)==digest,rel
  for row in fp['inputs'].values():assert sha(R/row['path'])==row['sha256']
  for macro in fp['macros'].values():
   assert macro['qualified']
   for row in macro['views'].values():assert sha(R/row['path'])==row['sha256']
  sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
  prepare();join();meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};
  if Path('/usr/lib/x86_64-linux-gnu/libjemalloc.so.2').exists():
   env['LD_PRELOAD']='/usr/lib/x86_64-linux-gnu/libjemalloc.so.2'
   env['MALLOC_CONF']='dirty_decay_ms:500,muzzy_decay_ms:500,narenas:2'
  state.update(block_inputs_directory=str(B),block_inputs_receipt_sha256=sha(B/'status.json'),floorplan_directory=str(F),qualified_floorplan_receipt_sha256=sha(F/'receipt.json'));persist()
  pins=(P/'q1-block-track-aligned-global-route/run.tcl').read_text();pins=pins[pins.index('set fp [open io.tcl r]'):pins.index('global_connect')]
  pdn=R/'student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_block_pdn.tcl';cdl=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl';masters=[cdl,*[R/m['views']['cdl']['path'] for m in fp['macros'].values()]]
  for q in ('q2_UL','q3_UR','q1_LR','q0_LL'):
   assert not routers(),routers();D=O/q
   if resume and state['blocks'].get(q,{}).get('status')=='SAME_VERSION_BLOCK_ROUTER_DRC_ANTENNA_ZERO_EXPORTED' and all((D/n).exists() for n in ('routed.odb','routed.def','routed.v','block.lef','physical.cdl')):
    continue
   D.mkdir(exist_ok=resume);prev_rec=state['blocks'].get(q,{}) if resume else {};rec={'status':'PREPARING','source_floorplan_sha256':sha(B/q/'block-floorplan.odb'),'constraint_sha256':sha(B/q/'constraint.sdc'),'full_gpu_signoff':False,'stages':prev_rec.get('stages',[])};state['blocks'][q]=rec
   for name in ('tech.lef','sky130.lef','sky130.lib',*[s+e for s in ('32x256','8x1024','8x128','20x64') for e in ('.lef','.lib')]):
    if not (D/name).exists() and not (D/name).is_symlink():(D/name).symlink_to(F/name)
   for name in ('constraint.sdc','io.tcl'):
    if not (D/name).exists() and not (D/name).is_symlink():(D/name).symlink_to(B/q/name)
   if not (D/'floor.odb').exists() and not (D/'floor.odb').is_symlink():(D/'floor.odb').symlink_to(B/q/'block-floorplan.odb')
   shutil.copyfile(pdn,D/'pdn.tcl');cfg=(B/q/'config.mk').read_text();offset=re.search(r'STUDENT_MINI_BLOCK_MET5_OFFSET\s*=\s*([^\n]+)',cfg)[1].strip();localenv=env|{'STUDENT_MINI_BLOCK_MET5_OFFSET':offset}
   def run(tag,text):
    assert not routers(),routers();script=D/(tag+'.tcl');script.write_text(text);row={'tag':tag,'script_sha256':sha(script),'start_epoch':time.time()};rec['stages'].append(row);rec['status']=tag.upper()+'_RUNNING';state['status']=q+'_'+rec['status'];persist();save(D/'status.json',rec)
    logf=D/(tag+'.log')
    if resume and logf.exists():logf.rename(D/(tag+f'.prev-{int(time.time())}.log'))
    with logf.open('xb') as log:
     proc=subprocess.Popen([str(exe),'-no_init','-exit',script.name],cwd=D,env=localenv,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);row['pid']=proc.pid;state['active_openroad_pid']=proc.pid;persist();seen=set()
     while proc.poll() is None:
      cpdir=D/(tag+'-checkpoints');cps=sorted(cpdir.glob('drt_iter*.odb'),key=lambda p:int(re.search(r'iter(\d+)',p.name)[1])) if cpdir.exists() else []
      if len(cps)>=2:
       stable=cps[-2]
       if stable.name not in seen:
        saved=D/(tag+'-stable.odb');tmp=saved.with_suffix('.new');shutil.copyfile(stable,tmp);tmp.replace(saved);rec['stable_checkpoint']={'file':saved.name,'native_snapshot':stable.name,'sha256':sha(saved)};seen.add(stable.name)
       for prior in cps[:-2]:
        assert prior.resolve().is_relative_to(O.resolve());prior.unlink()
      _cg=Path('/sys/fs/cgroup/routeb-course-qualification')
      _anon=next((int(l.split()[1]) for l in (_cg/'memory.stat').read_text().splitlines() if l.startswith('anon ')),0)
      _swp=int((_cg/'memory.swap.current').read_text()) if (_cg/'memory.swap.current').exists() else 0
      if _anon+_swp>int(16.0*1024**3):
       os.killpg(proc.pid,signal.SIGTERM);proc.wait();row['bounded_memory_stop']=True;break
      save(D/'status.json',rec);time.sleep(10)
    row.update(exit_code=proc.returncode,end_epoch=time.time(),log_sha256=sha(D/(tag+'.log')));state['active_openroad_pid']=None;persist();save(D/'status.json',rec);assert proc.returncode==0,(tag,row)
    return (D/(tag+'.log')).read_text()
   if not (D/'placed.odb').exists():
    raw=run('placement',COMMON+'read_db floor.odb\n'+SETUP+DENSITY);assert 'ROUTEB_BLOCK_PLACEMENT_EXPORTED' in raw
   rec['placement_odb_sha256']=sha(D/'placed.odb')
   t=COMMON+'read_db placed.odb\n'+SETUP+SNAP+'''source pdn.tcl
pdngen
source '''+str(A/'gpu_block_macro_met5_bridge.tcl')+'''
global_connect
check_power_grid -net VDD
check_power_grid -net VSS
write_db placed-pdn.odb
set _m16 [[ord::get_db] findMaster sky130_fd_sc_hd__lpflow_isobufsrc_16]
if {$_m16 ne "NULL"} {
 set _sw 0
 foreach _i [[ord::get_db_block] getInsts] {
  if {[[$_i getMaster] getName] eq "sky130_fd_sc_hd__lpflow_isobufsrc_1"} { $_i swapMaster $_m16; incr _sw }
 }
 puts "ROUTEB_SWAP_ISOBUFSRC_PRE_CTS count=$_sw"
}
unset_dont_use [get_lib_cells {*/*lpflow_isobufsrc*}]
clock_tree_synthesis -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8 sky130_fd_sc_hd__clkbuf_16} -root_buf sky130_fd_sc_hd__clkbuf_16 -sink_clustering_enable -repair_clock_nets
routeb_snap_out_of_macros
detailed_placement -max_displacement {500 500}
set_propagated_clock [all_clocks]
'''+PG+'''write_db cts.odb
puts ROUTEB_BLOCK_CTS_EXPORTED
exit
'''
   if not (D/'cts.odb').exists():
    raw=run('pdn-cts',t);assert 'ROUTEB_BLOCK_CTS_EXPORTED' in raw
   grt_hook = R/'student-mini-v1-cpu-gpu/sources/integration/student-mini/grt_allow_congestion.tcl'
   us_hook = A/'gpu_useful_skew_placement.tcl'
   t_rep=COMMON+'read_db cts.odb\n'+SETUP+SNAP+'set_propagated_clock [all_clocks]\n'+pins+f'source {us_hook}\n'+'''foreach _n [[ord::get_db_block] getNets] { if {[$_n getNonDefaultRule] ne "NULL"} { $_n setNonDefaultRule NULL } }
set_dont_use [get_lib_cells {*/*lpflow* */*probe* */*dly*}]
unset_dont_use [get_lib_cells {*/*lpflow_isobufsrc*}]
set _m16 [[ord::get_db] findMaster sky130_fd_sc_hd__lpflow_isobufsrc_16]
if {$_m16 ne "NULL"} {
 set _sw 0
 foreach _i [[ord::get_db_block] getInsts] {
  if {[[$_i getMaster] getName] eq "sky130_fd_sc_hd__lpflow_isobufsrc_1"} { $_i swapMaster $_m16; incr _sw }
 }
 puts "ROUTEB_SWAP_ISOBUFSRC_16 count=$_sw"
}
set_thread_count 1
estimate_parasitics -placement
repair_design
routeb_snap_out_of_macros
detailed_placement -max_displacement {500 500}
global_connect
set_false_path -from [all_inputs] -to [all_outputs]
estimate_parasitics -placement
puts ROUTEB_BLOCK_PRE_REPAIR
report_worst_slack -max
report_worst_slack -min
repair_timing -setup -setup_margin 0.30 -repair_tns 100
unset_dont_use [get_lib_cells {*/*dly*}]
set _us1 [useful_skew 0.30 -2.00 0.45]
set _us2 [useful_skew 0.30 -2.00 0.45]
puts "ROUTEB_USEFUL_SKEW_MOVED pass1=$_us1 pass2=$_us2"
repair_timing -hold -hold_margin 0.50 -max_buffer_percent 30
routeb_snap_out_of_macros
detailed_placement -max_displacement {500 500}
global_connect
estimate_parasitics -placement
set _r2r_paths [find_timing_paths -path_delay max -from [all_registers] -to [all_registers] -group_path_count 1]
set _r2r_ws [expr {[llength $_r2r_paths] ? [get_property [lindex $_r2r_paths 0] slack] : 999.0}]
puts "ROUTEB_BLOCK_REPAIR_R2R_WS $_r2r_ws"
report_worst_slack -max
report_worst_slack -min
write_db timing-repaired.odb
puts ROUTEB_BLOCK_TIMING_REPAIRED_EXPORTED
exit
'''
   if not (D/'timing-repaired.odb').exists():
    raw=run('timing-repair',t_rep);assert 'ROUTEB_BLOCK_TIMING_REPAIRED_EXPORTED' in raw
   t_grt='set_thread_count 1\nforeach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}\nread_db timing-repaired.odb\n'+SETUP+SNAP+'set_propagated_clock [all_clocks]\n'+f'source {grt_hook}\n'+'''set_routing_layers -signal met1-met4 -clock met2-met4
proc routeb_safe_grt {gfile iters_list} {
 foreach ci $iters_list {
  puts "ROUTEB_GRT_TRY guide=$gfile congestion_iterations=$ci"
  if {![catch {global_route -guide_file $gfile -congestion_iterations $ci -verbose} err]} {
   puts "ROUTEB_GRT_OK guide=$gfile congestion_iterations=$ci"
   return
  }
  puts "ROUTEB_GRT_RETRY ci=$ci err=$err"
 }
 error "All global_route congestion_iterations attempts failed for $gfile"
}
if {[file exists route.guide] && [file size route.guide] > 1000000} {
 puts "ROUTEB_GRT_REUSE_EXISTING_GUIDE route.guide"
 read_guides route.guide
 set _grt_reused 1
} else {
 routeb_safe_grt route.guide {10 3 2 1 0}
 set _grt_reused 0
}
estimate_parasitics -global_routing
unset_dont_use [get_lib_cells {*/*dly*}]
if {!$_grt_reused} {
 global_route -start_incremental
 repair_timing -hold -hold_margin 0.30 -max_buffer_percent 5
 routeb_snap_out_of_macros
 detailed_placement -max_displacement {500 500}
 global_connect
 global_route -end_incremental
} else {
 repair_timing -hold -hold_margin 0.30 -max_buffer_percent 5
 routeb_snap_out_of_macros
 detailed_placement -max_displacement {500 500}
 global_connect
 set _blk [ord::get_db_block]
 set _tech [ord::get_db_tech]
 set _m1 [$_tech findLayer met1]; set _m2 [$_tech findLayer met2]; set _m3 [$_tech findLayer met3]
 set _die [$_blk getDieArea]
 set _dx0 [$_die xMin]; set _dy0 [$_die yMin]; set _dx1 [$_die xMax]; set _dy1 [$_die yMax]
 set _ag 0
 foreach _net [$_blk getNets] {
  if {[$_net isSpecial] || [llength [$_net getGuides]] > 0 || [llength [$_net getITerms]] + [llength [$_net getBTerms]] < 2} { continue }
  set _x0 $_dx1; set _y0 $_dy1; set _x1 $_dx0; set _y1 $_dy0
  foreach _it [$_net getITerms] {
   set _b [$_it getBBox]
   if {[$_b xMin] < $_x0} { set _x0 [$_b xMin] }
   if {[$_b yMin] < $_y0} { set _y0 [$_b yMin] }
   if {[$_b xMax] > $_x1} { set _x1 [$_b xMax] }
   if {[$_b yMax] > $_y1} { set _y1 [$_b yMax] }
  }
  set _x0 [expr {max($_dx0, $_x0 - 10000)}]; set _y0 [expr {max($_dy0, $_y0 - 10000)}]
  set _x1 [expr {min($_dx1, $_x1 + 10000)}]; set _y1 [expr {min($_dy1, $_y1 + 10000)}]
  set _box [odb::new_Rect $_x0 $_y0 $_x1 $_y1]
  odb::dbGuide_create $_net $_m1 $_box
  odb::dbGuide_create $_net $_m2 $_box
  odb::dbGuide_create $_net $_m3 $_box
  incr _ag
 }
 puts "ROUTEB_ADDED_LOCAL_HOLD_GUIDES count=$_ag"
}
'''+PG+'''estimate_parasitics -global_routing
puts ROUTEB_BLOCK_GRT_FINAL
set _r2r_paths [find_timing_paths -path_delay max -from [all_registers] -to [all_registers] -group_path_count 1]
set _r2r_ws [expr {[llength $_r2r_paths] ? [get_property [lindex $_r2r_paths 0] slack] : 999.0}]
puts [format "ROUTEB_BLOCK_GRT_R2R_SETUP %.6f" $_r2r_ws]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -from [all_registers] -to [all_registers] -group_path_count 2 -format full_clock_expanded
report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
write_db global-route.odb
write_guides route.guide
puts ROUTEB_BLOCK_GRT_EXPORTED
exit
'''
   if not (D/'global-route.odb').exists():
    raw=run('global-route',t_grt);assert 'ROUTEB_BLOCK_GRT_EXPORTED' in raw;tail=raw.split('ROUTEB_BLOCK_GRT_FINAL',1)[1];r2r_su=float(re.findall(r'ROUTEB_BLOCK_GRT_R2R_SETUP\s+([-\d.]+)',tail)[-1]);su=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);ho=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);rec.update(estimated_r2r_setup_ns=r2r_su,estimated_budget_setup_ns=su,estimated_hold_ns=ho,global_route_sha256=sha(D/'global-route.odb'));persist();assert r2r_su>=0 and ho>=0,('GRT internal r2r or hold timing requires further real repair',q,r2r_su,su,ho)
   source='global-route.odb';guides='route.guide';rounds=[];rec['rounds']=rounds
   while True:
    tag='detail-%03d'%len(rounds);cp=tag+'-checkpoints';odb=tag+'-closed.odb';guide=tag+'.guide'
    ant_fix = '' if len(rounds)==0 else '''set ant_before [check_antennas -report_file antenna-before.rpt]
if {$ant_before>0} {
 repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50
 routeb_snap_out_of_macros
 detailed_placement -max_displacement {500 500}
 global_connect
 global_route -guide_file antenna-reroute.guide -congestion_iterations 10 -verbose
 read_guides antenna-reroute.guide
}
'''
    guide_read = ('read_guides ' + guides + '\n') if len(rounds)==0 else ''
    t='set_thread_count 1\nread_db '+source+'\n'+SNAP+f'source {grt_hook}\n'+'''set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
'''+PG+guide_read+ant_fix+f'''file mkdir {cp}
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {cp}
detailed_route -output_drc {tag}-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file {tag}-antenna.rpt]
'''+PG+f'''write_db {odb}
write_guides {guide}
puts "ROUTEB_BLOCK_ROUND drc=$drc antenna=$ant"
if {{$drc>0}} {{error "Closed checkpoint saved but actual router DRC needs repair"}}
if {{$ant==0}} {{
 filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
'''+PG+'''write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_abstract_lef block.lef
write_cdl -masters {'''+ ' '.join(str(p) for p in masters)+'''} physical.cdl
puts ROUTEB_BLOCK_FINAL_PHYSICAL_EXPORTED
}
exit
'''
    raw=run(tag,t);m=re.findall(r'ROUTEB_BLOCK_ROUND drc=(\d+) antenna=(\d+)',raw);assert len(m)==1;drc,ant=map(int,m[0]);rounds.append({'tag':tag,'drc':drc,'antenna':ant,'closed_odb_sha256':sha(D/odb)});persist();assert drc==0
    if ant==0:
     assert 'ROUTEB_BLOCK_FINAL_PHYSICAL_EXPORTED' in raw;break
    source=odb;guides=guide
   rec.update(status='SAME_VERSION_BLOCK_ROUTER_DRC_ANTENNA_ZERO_EXPORTED',exports={n:sha(D/n) for n in ('routed.odb','routed.def','routed.v','block.lef','physical.cdl')},scope='Block router and PG/placement only; actual RCX and complete native hierarchy checks still mandatory');save(D/'status.json',rec);persist()
  state.update(status='SAME_VERSION_FOUR_BLOCKS_ROUTER_DRC_ANTENNA_ZERO_EXPORTED',scope='Four block physical exports only; full-chip assembly, complete native DRC/LVS/antenna, actual RCX, workload power and PPA still pending');persist()
 except Exception as ex:
  state.update(status='SAME_VERSION_FOUR_BLOCK_IMPLEMENTATION_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());persist();raise
if __name__=='__main__':main()
