from pathlib import Path
import sys,os,json,hashlib,urllib.request,importlib.util,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';I=E/'GPU-streamout-tool-inputs-20261127';sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();commit='f5504444e08f756336ed39935baafaaa98d45374';base=f'https://raw.githubusercontent.com/The-OpenROAD-Project/OpenROAD-flow-scripts/{commit}/'
# config.mk resolves the technology at platform root; preserve the earlier 404 as setup history.
for name in ('sky130hd.lyp',):
 with urllib.request.urlopen(base+'flow/platforms/sky130hd/'+name,timeout=45) as f:(I/name).write_bytes(f.read())
with urllib.request.urlopen('https://pypi.org/pypi/klayout/0.30.14/json',timeout=45) as f:meta=json.load(f)
wheel=next((R/'9-GPU复现/downloads/klayout-0.30.14').glob('*.whl'));expected=next(row['digests']['sha256'] for row in meta['urls'] if row['filename']==wheel.name);assert sha(wheel)==expected
receipt={'status':'PINNED_STREAMOUT_INPUTS_READY_FOR_METHOD_TEST','version':kdb.__version__,'wheel_sha256':sha(wheel),'orfs_commit':commit,'files':{name:{'path':str((I/name).relative_to(R)),'sha256':sha(I/name)} for name in ('def2stream.py','config.mk','sky130hd.lyt','sky130hd.lyp')},'full_gpu_signoff':False};(I/'receipt.json').write_text(json.dumps(receipt,indent=2))
C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O=E/'GPU-klayout-streamout-method-check-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();tech=kdb.Technology();tech.load(str(I/'sky130hd.lyt'));options=tech.load_layout_options;cfg=options.lefdef_config;cfg.lef_files=[str(C/'tech.lef'),str(C/'sky130.lef')];options.lefdef_config=cfg;tech.load_layout_options=options;tech.save(str(O/'resolved-technology.lyt'))
spec=importlib.util.spec_from_file_location('pinned_def2stream',I/'def2stream.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod);name='routeb_sc_memory_8x128';master=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/gds/sky130_fd_sc_hd.gds';start=time.monotonic();errors=mod.merge_gds(kdb,str(O/'resolved-technology.lyt'),'',str(C/'routed.def'),name,str(master),'',str(O/'candidate.gds'));assert errors==0
layouts=[]
for p in [C/'native-full-gds-check-v2'/(name+'.gds'),O/'candidate.gds']:
 l=kdb.Layout();l.read(str(p));assert l.cell(name);layouts.append(l)
a,b=layouts;assert a.dbu==b.dbu;layers={}
for l in layouts:
 for i in l.layer_indices():
  info=l.get_info(i)
  if info.datatype in (20,44,18):layers[(info.layer,info.datatype)]=True
result=[]
for layer,datatype in sorted(layers):
 ra=kdb.Region(a.cell(name).begin_shapes_rec(a.layer(layer,datatype)));rb=kdb.Region(b.cell(name).begin_shapes_rec(b.layer(layer,datatype)));xor=ra^rb
 result.append({'layer':layer,'datatype':datatype,'xor_area_dbu2':xor.area(),'xor_polygons':xor.size()})
state={'status':'STREAMOUT_GEOMETRY_XOR_PASS' if not any(x['xor_area_dbu2'] for x in result) else 'STREAMOUT_GEOMETRY_DIFFERENCES_REQUIRE_REVIEW','full_gpu_signoff':False,'source_def_sha256':sha(C/'routed.def'),'source_master_gds_sha256':sha(master),'reference_complete_gds_sha256':sha(C/'native-full-gds-check-v2'/(name+'.gds')),'candidate_gds_sha256':sha(O/'candidate.gds'),'streamout_errors':errors,'seconds':time.monotonic()-start,'manufacturing_layer_xor':result,'scope':'Known qualified 8x128 test only; complete native DRC/LVS and method acceptance remain separate'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
