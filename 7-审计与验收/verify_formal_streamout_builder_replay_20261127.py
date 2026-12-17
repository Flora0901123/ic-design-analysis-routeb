from pathlib import Path
import sys,json,hashlib,struct
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';W=E/'GPU-klayout-streamout-method-check-v4-20261127';O=E/'GPU-qualified-streamout-builder-replay-20261127';a=W/'candidate.gds';b=O/'routeb_sc_memory_8x128.gds';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def without_timestamps(p):
 data=bytearray(p.read_bytes());off=0
 while off+4<=len(data):
  size,kind=struct.unpack('>HH',data[off:off+4]);assert size>=4 and off+size<=len(data)
  if kind in (0x0102,0x0502):data[off+4:off+size]=bytes(size-4)
  off+=size
 assert off==len(data);return hashlib.sha256(data).hexdigest()
ha,hb=without_timestamps(a),without_timestamps(b);equal=ha==hb;diff=[]
if not equal:
 sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
 sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
 prepare();join();la=kdb.Layout();lb=kdb.Layout();la.read(str(a));lb.read(str(b));name='routeb_sc_memory_8x128';assert la.dbu==lb.dbu
 for i in la.layer_indices():
  info=la.get_info(i);j=lb.layer(info.layer,info.datatype);xor=kdb.Region(la.cell(name).begin_shapes_rec(i))^kdb.Region(lb.cell(name).begin_shapes_rec(j))
  if xor.area():diff.append((str(info),xor.area()))
 def labels(l):return sorted((str(l.get_info(i)),s.text.string,s.text.x,s.text.y) for i in l.layer_indices() for s in l.cell(name).shapes(i).each() if s.is_text())
 assert labels(la)==labels(lb) and diff==[]
state={'status':'FORMAL_BUILDER_REPLAY_MATCHES_NATIVE_VALIDATED_METHOD','full_gpu_signoff':False,'reference_gds_sha256':sha(a),'builder_gds_sha256':sha(b),'record_stream_equal_except_timestamps':equal,'all_layer_geometry_differences':diff,'builder_source_sha256':sha(R/'7-审计与验收/qualified_sky130_streamout_20261127.py'),'native_method_receipt_sha256':sha(W/'native-method-validation.json'),'scope':'Generator replay against independently native-validated small witness; per-product complete native checks are still mandatory'};(O/'replay-acceptance.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
