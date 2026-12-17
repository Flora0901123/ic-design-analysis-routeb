from pathlib import Path
import sys,json,hashlib,importlib.util,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';I=E/'GPU-streamout-tool-inputs-20261127';K=E/'GPU-canonical-hd-gds-inputs-20261127';C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O=E/'GPU-klayout-streamout-method-check-v2-20261127';O.mkdir(exist_ok=False);sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();cache=json.loads((K/'status.json').read_text());assert cache['status']=='CANONICAL_MASTER_SUBSET_GEOMETRY_MATCH' and cache['differences']==[];assert sha(K/'canonical-hd-library.gds')==cache['canonical_gds_sha256'];inputs=json.loads((I/'receipt.json').read_text())
for name,row in inputs['files'].items():assert sha(I/name)==row['sha256']
sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();tech=kdb.Technology();tech.load(str(I/'sky130hd.lyt'));options=tech.load_layout_options;cfg=options.lefdef_config;cfg.lef_files=[str(C/'tech.lef'),str(C/'sky130.lef')];options.lefdef_config=cfg;tech.load_layout_options=options;tech.save(str(O/'resolved-technology.lyt'));spec=importlib.util.spec_from_file_location('pinned_def2stream',I/'def2stream.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod);name='routeb_sc_memory_8x128';master=K/'canonical-hd-library.gds';start=time.monotonic();errors=mod.merge_gds(kdb,str(O/'resolved-technology.lyt'),'',str(C/'routed.def'),name,str(master),'',str(O/'before-pin-mask-mirror.gds'));assert errors==0
# DEF BPin rectangles are physical metal. Keep their exact geometry in both pin and drawing purposes.
b=kdb.Layout();b.read(str(O/'before-pin-mask-mirror.gds'));top=b.cell(name);assert not b.cell('routeb_canonical_hd_library_root');mirrored=0
for layer in (67,68,69,70,71,72):
 pin=b.find_layer(layer,16)
 if pin is None:continue
 for s in list(top.shapes(pin).each()):
  dest=top.shapes(b.layer(layer,20))
  if s.is_box():dest.insert(s.box);mirrored+=1
  elif s.is_polygon():dest.insert(s.polygon);mirrored+=1
  elif s.is_path():dest.insert(s.path);mirrored+=1
b.write(str(O/'candidate.gds'));a=kdb.Layout();a.read(str(C/'native-full-gds-check-v2'/(name+'.gds')));assert a.dbu==b.dbu;layers={}
for l in (a,b):
 for i in l.layer_indices():
  info=l.get_info(i)
  if info.datatype in (20,44,18):layers[(info.layer,info.datatype)]=True
result=[]
for layer,datatype in sorted(layers):
 xor=kdb.Region(a.cell(name).begin_shapes_rec(a.layer(layer,datatype)))^kdb.Region(b.cell(name).begin_shapes_rec(b.layer(layer,datatype)));result.append({'layer':layer,'datatype':datatype,'xor_area_dbu2':xor.area(),'xor_polygons':xor.size()})
def labels(l):
 ans=[]
 for i in l.layer_indices():
  for s in l.cell(name).shapes(i).each():
   if s.is_text():ans.append(s.text.string)
 return sorted(ans)
la,lb=labels(a),labels(b);geometry=not any(x['xor_area_dbu2'] for x in result);state={'status':'COMPLETE_MANUFACTURING_GEOMETRY_AND_TOP_LABEL_NAMES_MATCH' if geometry and la==lb else 'STREAMOUT_METHOD_REVIEW_REQUIRED','full_gpu_signoff':False,'source_def_sha256':sha(C/'routed.def'),'canonical_master_gds_sha256':sha(master),'reference_complete_gds_sha256':sha(C/'native-full-gds-check-v2'/(name+'.gds')),'candidate_gds_sha256':sha(O/'candidate.gds'),'streamout_errors':errors,'seconds':time.monotonic()-start,'mirrored_exact_top_def_pin_shapes':mirrored,'manufacturing_layer_xor':result,'reference_top_label_names':la,'candidate_top_label_names':lb,'scope':'Known qualified small macro, all manufacturing layers and top label names compared; native DRC/LVS and final per-product checks still mandatory'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
