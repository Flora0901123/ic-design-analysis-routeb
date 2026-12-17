from pathlib import Path
import collections,hashlib,json,sys
R=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'))
import klayout.db as k

def signature(layout,cell):
    rows=[]
    for layer in layout.layer_indexes():
        info=layout.get_info(layer)
        for shape in cell.shapes(layer).each():
            rows.append((info.layer,info.datatype,shape.to_s(),repr(sorted(shape.properties().items(),key=lambda v:repr(v[0])))))
    instances=sorted((i.cell.name,str(i.cplx_trans),str(i.a),str(i.b),i.na,i.nb,repr(sorted(i.properties().items(),key=lambda v:repr(v[0])))) for i in cell.each_inst())
    payload=(sorted(rows),instances,sorted(cell.properties().items(),key=lambda v:repr(v[0])))
    return {'sha256':hashlib.sha256(repr(payload).encode()).hexdigest(),'shapes':len(rows),'instances':len(instances)}

def checked_import(target,source,path):
    if target.cells():
        assert target.dbu==source.dbu,('DBU mismatch',path)
    collisions=[]
    expected={cell.name:signature(source,cell) for cell in source.each_cell()}
    for name,sig in expected.items():
        existing=target.cell(name)
        if existing is not None:
            assert signature(target,existing)==sig,('Nonidentical GDS cell conflict',name,str(path))
            collisions.append(name)
    options=k.LoadLayoutOptions();options.cell_conflict_resolution=k.LoadLayoutOptions.SkipNewCell
    target.read(str(path),options)
    for name,sig in expected.items():
        assert signature(target,target.cell(name))==sig,('Imported cell changed',name)
    return {'file':str(path.relative_to(R)),'sha256':hashlib.sha256(path.read_bytes()).hexdigest(),'cells':len(expected),'identical_collisions_skipped':len(collisions)}

def merge_verified(paths):
    target=k.Layout();receipts=[]
    for path in paths:
        source=k.Layout();source.read(str(path));receipts.append(checked_import(target,source,path))
    return target,receipts

if __name__=='__main__':
    import os
    sys.path.insert(0,str(R/'7-审计与验收'))
    from qualification_resource_guard import prepare,join
    prepare();join();os.nice(10)
    E=R/'8-本轮实验';O=E/'GPU-verified-hierarchical-GDS-merge-method-20261128';O.mkdir(exist_ok=False)
    gold=E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds'
    a=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125/native-full-gds-check-v2/routeb_sc_memory_8x128.gds'
    b=E/'GPU-standard-cell-memory-20x64-physical-v4-20261125/native-full-gds-check-v2/routeb_sc_memory_20x64.gds'
    target,receipts=merge_verified([gold,a,b,a]);before={c.name:signature(target,c) for c in target.each_cell()}
    target.write(str(O/'merged-small-witness.gds'));reopen=k.Layout();reopen.read(str(O/'merged-small-witness.gds'))
    assert before=={c.name:signature(reopen,c) for c in reopen.each_cell()}
    tampered=k.Layout();tampered.read(str(a));cell=tampered.cell('sky130_fd_sc_hd__dfxtp_1');cell.shapes(tampered.layer(68,20)).insert(k.Box(0,0,1,1))
    rejected=False
    try:checked_import(target,tampered,a)
    except AssertionError as ex:
        assert 'Nonidentical GDS cell conflict' in str(ex);rejected=True
    assert rejected and before=={c.name:signature(target,c) for c in target.each_cell()}
    report={'status':'IDENTICAL_SHARED_CELL_SKIP_IMPORT_AND_ROUNDTRIP_METHOD_PASS','source_sha256':hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),'inputs':receipts,'cell_count':target.cells(),'macro8_signature':before['routeb_sc_memory_8x128'],'macro20_signature':before['routeb_sc_memory_20x64'],'nonidentical_geometry_negative_rejected':rejected,'roundtrip_all_cell_signatures_equal':True,'full_gpu_signoff':False,'scope':'Assembly method on qualified small-macro witnesses only. No native DRC, LVS, antenna or whole-chip signoff claimed.'}
    (O/'status.json').write_text(json.dumps(report,indent=2));print(json.dumps(report),flush=True)
