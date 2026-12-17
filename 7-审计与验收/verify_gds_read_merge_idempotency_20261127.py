from pathlib import Path
import os,sys,json,hashlib,collections
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10);sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as k
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();a=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125/native-full-gds-check-v2/routeb_sc_memory_8x128.gds';b=E/'GPU-standard-cell-memory-20x64-physical-v4-20261125/native-full-gds-check-v2/routeb_sc_memory_20x64.gds';gold=E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds'
def cell_signature(layout,name):
 c=layout.cell(name);assert c;rows=[]
 for layer in layout.layer_indexes():
  info=layout.get_info(layer);rows.extend((str(info),s.to_s()) for s in c.shapes(layer).each())
 insts=sorted((i.cell.name,str(i.trans),str(i.a),str(i.b),i.na,i.nb,repr(i.properties())) for i in c.each_inst())
 return {'local_shapes':len(rows),'instances':len(insts),'sha256':hashlib.sha256(repr((sorted(rows),insts)).encode()).hexdigest()}
ly=k.Layout();ly.read(str(a));names=['routeb_sc_memory_8x128','sky130_fd_sc_hd__dfxtp_1'];before={n:cell_signature(ly,n) for n in names};ly.read(str(a));after={n:cell_signature(ly,n) for n in names};repeat=before==after
mix=k.Layout();mix.read(str(gold));mix.read(str(a));m1={n:cell_signature(mix,n) for n in names};mix.read(str(b));mix.read(str(a));m2={n:cell_signature(mix,n) for n in names};mixed=m1==m2
out={'status':'PINNED_KLAYOUT_GDS_READ_MERGE_IS_IDEMPOTENT_ON_QUALIFIED_SHARED_HIERARCHY' if repeat and mixed else 'GDS_CELL_CONFLICT_POLICY_REQUIRES_NORMALIZATION','source_sha256':sha(Path(__file__)),'klayout_version':k.__version__,'inputs_sha256':{str(p.relative_to(R)):sha(p) for p in (a,b,gold)},'same_file_repeat_equal':repeat,'mixed_shared_library_repeat_equal':mixed,'before':before,'same_repeat_after':after,'mixed_before':m1,'mixed_after':m2,'full_gpu_signoff':False,'scope':'Local shapes, instance transforms and properties checked for the existing qualified hierarchy under the actual importer. Every assembled product must additionally verify all qualified child definitions and complete native checks.'};f=E/'GPU-GDS-read-merge-idempotency-20261127.json';assert not f.exists();f.write_text(json.dumps(out,indent=2));print(json.dumps({'status':out['status'],'same_file_repeat_equal':repeat,'mixed_shared_library_repeat_equal':mixed,'counts_before':{n:v['instances'] for n,v in before.items()},'counts_after':{n:v['instances'] for n,v in after.items()}}),flush=True)
