from pathlib import Path
import os,sys,json,re,time,subprocess,hashlib,shutil,signal,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-hierarchical-native-DRC-boundary-method-v3-20261128';O.mkdir(exist_ok=False)
sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10)
sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as k
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
source=E/'GPU-nested-macro-hierarchical-lvs-method-v3-20261127';proof=json.loads((source/'status.json').read_text());assert proof['status']=='NESTED_MACRO_HIERARCHICAL_TRANSISTOR_LVS_METHOD_PASS';assert sha(source/'nested.gds')==proof['candidate_gds_sha256']
meta=json.loads((P/'8x128-v3-native-lvs/inputs.json').read_text());magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')));assert sha(magic)==meta['tools'][str(magic)]
pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';assert sha(tech)==proof['tech_sha256'];topname='routeb_nested_memory_lvs_witness'
state={'status':'PREPARING_HIERARCHICAL_DRC_WITNESSES','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'source_gds_sha256':sha(source/'nested.gds'),'tech_sha256':sha(tech),'magic_sha256':sha(magic),'tests':{},'full_gpu_signoff':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 positive=O/'positive';positive.mkdir();shutil.copyfile(source/'nested.gds',positive/'input.gds')
 ly=k.Layout();ly.read(str(source/'nested.gds'));top=ly.cell(topname);idx=ly.find_layer(71,20);assert idx is not None;child=ly.cell('routeb_sc_memory_8x128');region=k.Region(child.begin_shapes_rec(idx));region.merge();gap=round(.05/ly.dbu);width=round(8/ly.dbu);height=round(1/ly.dbu);box=None
 for poly in region.each():
  bb=poly.bbox()
  if poly.area()!=bb.area():continue
  trials=[]
  if bb.width()>width+round(2/ly.dbu):
   center=bb.center().x
   for y in (bb.top+gap,bb.bottom-gap-height):trials.append(k.Box(center-width//2,y,center+width//2,y+height))
  if bb.height()>width+round(2/ly.dbu):
   center=bb.center().y
   for x in (bb.right+gap,bb.left-gap-height):trials.append(k.Box(x,center-width//2,x+height,center+width//2))
  for trial in trials:
   if (region & k.Region(trial)).is_empty():box=trial;break
  if box is not None:break
 assert box is not None,'Could not construct disjoint parent-child metal spacing negative'
 parent_only=O/'parent-only';parent_only.mkdir();single=k.Layout();single.dbu=ly.dbu;cell=single.create_cell('routeb_parent_paint_only');cell.shapes(single.layer(71,20)).insert(box);single.write(str(parent_only/'input.gds'))
 boundary=O/'boundary-negative';boundary.mkdir();top.shapes(idx).insert(box);ly.write(str(boundary/'input.gds'))
 internal=O/'internal-negative';internal.mkdir();bad=k.Layout();bad.read(str(source/'nested.gds'));leaf=bad.cell('sky130_fd_sc_hd__dfxtp_1');assert leaf;leaf.shapes(bad.layer(72,20)).insert(k.Box(-10000,-10000,-9900,-9900));bad.write(str(internal/'input.gds'))
 state.update(parent_metal_negative={'layer':'met4','rectangle_dbu':str(box),'gap_um':gap*ly.dbu,'width_um':box.width()*ly.dbu,'height_um':box.height()*ly.dbu,'new_parent_metal_disjoint_from_qualified_child':True},internal_negative={'master':leaf.name,'layer':'met5','rectangle_dbu':'(-10000,-10000;-9900,-9900)'},status='RUNNING_HIERARCHICAL_NATIVE_DRC');save();del ly,bad,region
 for tag,directory,name in (('positive',positive,topname),('parent-only',parent_only,'routeb_parent_paint_only'),('boundary-negative',boundary,topname),('internal-negative',internal,topname)):
  shutil.copyfile(P/'8x128-v3-native-lvs/.magicrc',directory/'.magicrc')
  script=f'''drc off
gds read input.gds
load {name}
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_HIERARCHICAL_NATIVE_DRC_COMPLETE
quit -noprompt
''';(directory/'check.tcl').write_text(script);row={'gds_sha256':sha(directory/'input.gds'),'script_sha256':sha(directory/'check.tcl'),'start_epoch':time.time()};state['tests'][tag]=row;state['active_test']=tag;save()
  with (directory/'magic.log').open('xb') as log:
   proc=subprocess.Popen([str(magic),'-dnull','-noconsole'],cwd=directory,env=os.environ|{'PDK_ROOT':str(pdk)},stdin=subprocess.PIPE,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);row['pid']=proc.pid;save();proc.stdin.write(script.encode());proc.stdin.close()
   while proc.poll() is None:
    if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.25*1024**3):os.killpg(proc.pid,signal.SIGTERM);proc.wait();row['bounded_memory_stop']=True;break
    time.sleep(5)
  raw=(directory/'magic.log').read_text();counts=list(map(int,re.findall(r'Total DRC errors found:\s*(\d+)',raw)));row.update(exit_code=proc.returncode,drc_counts=counts,end_epoch=time.time(),log_sha256=sha(directory/'magic.log'));save();assert proc.returncode==0 and 'ROUTEB_HIERARCHICAL_NATIVE_DRC_COMPLETE' in raw and len(counts)==1,(tag,row)
  assert 'Input off lambda grid' not in raw,('Witness geometry was snapped',tag)
  assert (counts==[0] if tag in ('positive','parent-only') else counts[0]>0),(tag,row)
 state.update(status='HIERARCHICAL_FULL_NATIVE_DRC_INTERNAL_AND_PARENT_CHILD_NEGATIVES_DETECTED',scope='One unchanged qualified child macro with a real parent wrapper. Hierarchical native checks, without flatten, reject parent-child spacing and internal descendant defects while positive and standalone parent paint pass. Whole-chip geometry and all placements remain untested.',active_test=None);save()
except Exception as ex:
 state.update(status='HIERARCHICAL_NATIVE_DRC_METHOD_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
print(json.dumps(state),flush=True)
