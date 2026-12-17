from pathlib import Path
import sys,json,hashlib,subprocess,os,shutil,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-canonical-hd-gds-inputs-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();N=P/'8x128-v3-native-lvs';meta=json.loads((N/'inputs.json').read_text());magic=next(p for p in meta['tools'] if p.endswith('/magic'));pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';source=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/gds/sky130_fd_sc_hd.gds';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();shutil.copyfile(N/'.magicrc',O/'.magicrc')
l=kdb.Layout();l.read(str(source));cells=[c for c in l.each_cell() if c.name.startswith('sky130_fd_sc_hd__')];assert len(cells)>400;root=l.create_cell('routeb_canonical_hd_library_root')
for c in cells:root.insert(kdb.CellInstArray(c.cell_index(),kdb.Trans()))
l.write(str(O/'source-library-with-root.gds'));script='drc off\ngds read source-library-with-root.gds\nload routeb_canonical_hd_library_root\nselect top cell\ngds write canonical-hd-library.gds\nputs ROUTEB_CANONICAL_HD_LIBRARY_WRITTEN\nquit -noprompt\n';(O/'run.tcl').write_text(script);start=time.monotonic()
with (O/'magic.log').open('xb') as log:proc=subprocess.run([magic,'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=log,stderr=subprocess.STDOUT,timeout=1800)
assert proc.returncode==0 and 'ROUTEB_CANONICAL_HD_LIBRARY_WRITTEN' in (O/'magic.log').read_text();canon=kdb.Layout();canon.read(str(O/'canonical-hd-library.gds'));gold=kdb.Layout();gold.read(str(E/'GPU-standard-cell-memory-8x128-physical-v13-20261125/native-full-gds-check-v2/routeb_sc_memory_8x128.gds'));assert canon.dbu==gold.dbu;diff=[];checked=0
for c in gold.each_cell():
 if not c.name.startswith('sky130_fd_sc_hd__'):continue
 checked+=1;cc=canon.cell(c.name);assert cc
 for i in gold.layer_indices():
  info=gold.get_info(i)
  if info.datatype not in (20,44,18):continue
  j=canon.layer(info.layer,info.datatype);xor=kdb.Region(c.begin_shapes_rec(i))^kdb.Region(cc.begin_shapes_rec(j))
  if xor.area():diff.append({'master':c.name,'layer':info.layer,'datatype':info.datatype,'xor_area':xor.area()})
state={'status':'CANONICAL_MASTER_SUBSET_GEOMETRY_MATCH' if not diff else 'CANONICAL_MASTER_GEOMETRY_REVIEW_REQUIRED','source_gds_sha256':sha(source),'canonical_gds_sha256':sha(O/'canonical-hd-library.gds'),'source_master_count':len(cells),'checked_qualified_small_macro_masters':checked,'differences':diff,'seconds':time.monotonic()-start,'full_gpu_signoff':False,'scope':'Same Magic import/export normalization cached once for PDK masters; synthetic library root is only a packing container and must not be copied into product. Final complete native checks remain mandatory.'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
