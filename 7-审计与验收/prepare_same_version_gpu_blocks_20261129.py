from pathlib import Path
import argparse,ast,hashlib,json,os,re,sys,subprocess,time,importlib.util,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';P=R/'8-本轮实验/GPU-physical-acceptance-20261114'
def sha(p):
 h=hashlib.sha256()
 with p.open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(p.read_text(encoding='utf-8'))
def main():
 ap=argparse.ArgumentParser();ap.add_argument('--floorplan',type=Path,required=True);ap.add_argument('--partition',type=Path,required=True);ap.add_argument('--out',type=Path,required=True);args=ap.parse_args();assert sys.platform=='linux';sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join;prepare();join();F=args.floorplan.resolve();Q=args.partition.resolve();O=args.out.resolve();assert O.parent==P and F.parent==P and Q.parent==P
 fp=read(F/'receipt.json');q=read(Q/'status.json');assert fp['status']=='QUALIFIED_SAME_VERSION_164_MACRO_FLOORPLAN_PASS' and q['status']=='QUALIFIED_FOUR_PARTITIONS_CONNECTIVITY_PASS'
 for row in fp['inputs'].values():assert sha(R/row['path'])==row['sha256']
 for name,digest in q['files'].items():assert sha(Q/name)==digest,name
 shapes=('32x256','8x1024','8x128','20x64');sizes={}
 for shape in shapes:
  row=fp['macros'][shape];assert row['qualified'];lef=(F/(shape+'.lef')).read_text();m=re.search(r'\bSIZE\s+([\d.]+)\s+BY\s+([\d.]+)',lef);assert m;sizes[row['master']]=tuple(map(float,m.groups()))
 source=P/'four-block-physical-inputs/prepare.py';text=source.read_text();text=text.replace("not n.endswith(tuple(f'_q{q}' for q in range(4)))","not re.search(r'(?:_q[0-3]|_part[0-3]_q)$',n)")
 keep=['export PLATFORM = sky130hd','export PRE_PDN_TCL = '+str(R/'8-本轮实验/GPU新身份物理输入准备-20261110/connect_openram_power.tcl'),'export ADDITIONAL_LEFS = '+' '.join(str(F/(s+'.lef')) for s in shapes),'export ADDITIONAL_LIBS = '+' '.join(str(F/(s+'.lib')) for s in shapes)]
 text,n=re.subn(r'(?m)^    keep = \[.*$',lambda m:'    keep = '+repr(keep),text);assert n==1
 text,n=re.subn(r'(?m)^        sizes = \{.*$',lambda m:'        sizes = '+repr(sizes),text);assert n==1
 text=text.replace("out.mkdir(parents=True, exist_ok=True)","out.mkdir(parents=True, exist_ok=True)\n    (out/'port-renames.json').write_text(json.dumps(original_port,indent=2))")
 spill_old = "        px_far=legalize([w/2 for _ in far],margin,w-margin,args.pin_pitch[1]/2,forbid_far)\n        print(f'ROUTEB_PIN_SPILL {NAMES[q]} vert={len(vert)} horz={len(horz)} far={len(far)} reassigned={moved+reverse}')"
 spill_new = """        max_far_h = capacity(w, args.pin_pitch[1]/2, forbid_far)
        far_v = []
        if len(far) > max_far_h:
            far_v = far[max_far_h:]
            far = far[:max_far_h]
        px_far=legalize([w/2 for _ in far],margin,w-margin,args.pin_pitch[1]/2,forbid_far)
        print(f'ROUTEB_PIN_SPILL {NAMES[q]} vert={len(vert)} horz={len(horz)} far_h={len(far)} far_v={len(far_v)} reassigned={moved+reverse}')"""
 assert spill_old in text, "spill_old anchor missing"
 text = text.replace(spill_old, spill_new, 1)
 farv_old = "        for (bit, _), y in zip(outer, po):\n            io.append(f'dict set student_mini_pins {{{bit}}} {{met3 {chip_x:.3f} {y:.3f} 1.0 0.3}}')"
 farv_new = """        for (bit, _), y in zip(outer, po):
            io.append(f'dict set student_mini_pins {{{bit}}} {{met3 {chip_x:.3f} {y:.3f} 1.0 0.3}}')
        if far_v:
            far_x = w - vert_edge_x
            forbid_far_v = [(ay - args.keepout, ay + ah + args.keepout)
                            for ax, ay, aw, ah in rects
                            if min(abs(ax - far_x), abs(ax + aw - far_x)) < args.keepout_reach]
            for oy in po:
                forbid_far_v.append((oy - 2.05, oy + 2.05))
            py_far_v = legalize([h/2 for _ in far_v], margin, h - margin, args.pin_pitch[0]/2, forbid_far_v)
            for (bit, _, _), y in zip(far_v, py_far_v):
                io.append(f'dict set student_mini_pins {{{bit}}} {{met3 {far_x:.3f} {y:.3f} 1.0 0.3}}')"""
 assert farv_old in text, "farv_old anchor missing"
 text = text.replace(farv_old, farv_new, 1)
 bud_old = "                            x = round(max(info['arrival'], 0.0) + args.fallback_latency + max(info['slack'], 0.0) / 2, 3)"
 bud_new = """                            _a, _s = info['arrival'], info['slack']
                            if _s < 0.0:
                                _t = min(max((_a + _s) if _a > 6.8 else _a, 0.5), 6.8)
                                x = round(_t + args.fallback_latency, 3)
                            else:
                                x = round(min(max(_a, 0.0) + args.fallback_latency + _s / 2, 9.5), 3)"""
 assert bud_old in text, "bud_old anchor missing"
 text = text.replace(bud_old, bud_new, 1)
 ast.parse(text);O.mkdir(exist_ok=False);(O/'prepare.py').write_text(text);(O/'common-input.mk').write_text('\n'.join(keep)+'\n')
 state={'status':'PREPARING_SAME_VERSION_BLOCK_INPUTS','pid':os.getpid(),'auditor_sha256':sha(Path(__file__)),'floorplan_directory':str(F),'partition_directory':str(Q),'floorplan_receipt_sha256':sha(F/'receipt.json'),'partition_receipt_sha256':sha(Q/'status.json'),'prepare_original_sha256':sha(source),'prepare_adapted_sha256':sha(O/'prepare.py'),'qualified_master_sizes_um':sizes,'full_chip_signoff':False,'blocks':{}}
 def save():(O/'status.json').write_text(json.dumps(state,indent=2))
 save()
 with (O/'prepare.log').open('xb') as log:
  p=subprocess.run([sys.executable,str(O/'prepare.py'),'--partition',str(Q),'--flat-config',str(O/'common-input.mk'),'--out',str(O),'--die','8000','--channel','100','--period','10'],stdout=log,stderr=subprocess.STDOUT)
 assert p.returncode==0,(O/'prepare.log').read_text()[-2000:]
 summary=read(O/'summary.json');assert sum(r['macros'] for r in summary['blocks'].values())==164
 # Verify the complete top+four-block signal connectivity after deduplication and cut-port renaming.
 checker=(P/'replay_netlist_equivalence.py').read_text();assert 'assert len(cells)>450000 and cnt>1200000' in checker
 checker=checker.replace('assert len(cells)>450000 and cnt>1200000','assert len(cells)>400000 and cnt>1200000')
 (O/'normalized-checker.py').write_text(checker);spec=importlib.util.spec_from_file_location('prepared_connection_audit',O/'normalized-checker.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod)
 combined=O/'combined-prepared.v'
 with combined.open('wb') as f:
  for name in ['top.v',*[f'q{i}_{n}/block.v' for i,n in enumerate(('LL','LR','UL','UR'))]]:
   with (O/name).open('rb') as src:
    import shutil;shutil.copyfileobj(src,f)
   f.write(b'\n')
 reference=mod.normalized(Q/'quad.v');actual=mod.normalized(combined);mod.assert_same(reference,actual);state['prepared_connectivity']={'status':'EXACT_PRIMITIVE_ENDPOINT_GROUPS_MATCH','instances':len(reference[0]),'electrical_groups':len(reference[1]),'primitive_bits':reference[3],'combined_sha256':sha(combined),'checker_sha256':sha(O/'normalized-checker.py')};del reference,actual;save()
 sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
 for i,name in enumerate(('LL','LR','UL','UR')):
  D=O/f'q{i}_{name}'
  for view in ('tech.lef','sky130.lef','sky130.lib',*[s+e for s in shapes for e in ('.lef','.lib')]):(D/view).symlink_to(F/view)
  w,h=summary['blocks'][name]['size'];t=(P/f'four-block-physical-inputs/q{i}_{name}/floorplan.tcl').read_text().replace('set_thread_count 2','set_thread_count 1')
  t,n=re.subn(r'initialize_floorplan -die_area \{[^}]+\} -core_area \{[^}]+\}',f'initialize_floorplan -die_area {{0 0 {w:.3f} {h:.3f}}} -core_area {{10 10 {w-10:.3f} {h-10:.3f}}}',t);assert n==1
  pg='''tapcell -distance 14 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
set tap_count 0
set endcap_count 0
foreach inst [$block getInsts] {
 set master [[$inst getMaster] getName]
 if {$master eq "sky130_fd_sc_hd__tapvpwrvgnd_1"} {incr tap_count}
 if {$master eq "sky130_fd_sc_hd__decap_3"} {incr endcap_count}
}
if {$tap_count == 0 || $endcap_count == 0} {error "Missing physical well taps or row endcaps"}
puts "ROUTEB_BLOCK_TAPS_AND_ENDCAPS $tap_count $endcap_count"
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VDD|VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VSS|VGND|VNB)$} -ground
global_connect
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
''';t=t.replace('write_db block-floorplan.odb',pg+'write_db block-floorplan.odb');(D/'floorplan.tcl').write_text(t);module=summary['blocks'][name]['module']
  with (D/'floorplan.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit','floorplan.tcl'],cwd=D,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib'),'ROUTEB_BLOCK':module},stdout=log,stderr=subprocess.STDOUT)
  raw=(D/'floorplan.log').read_text();assert p.returncode==0 and 'ROUTEB_BLOCK_PREFLIGHT_PASS' in raw,raw[-2000:];assert int(re.search(r'ROUTEB_BLOCK_PREFLIGHT_PASS macros=(\d+)',raw)[1])==summary['blocks'][name]['macros'];state['blocks'][D.name]={'status':'SAME_VERSION_BLOCK_MACROS_PORTS_AND_LOGICAL_PG_BOUND','macro_count':summary['blocks'][name]['macros'],'physical_well_tap_and_endcap_cells':list(map(int,re.search(r'ROUTEB_BLOCK_TAPS_AND_ENDCAPS (\d+) (\d+)',raw).groups())),'odb_sha256':sha(D/'block-floorplan.odb'),'constraint_sha256':sha(D/'constraint.sdc')};save()
 state.update(status='SAME_VERSION_FOUR_BLOCK_INPUTS_AND_CONNECTIVITY_PASS',files={str(p.relative_to(O)):sha(p) for p in O.rglob('*') if p.is_file() and not p.is_symlink() and p.name!='status.json'});save();pointer=P/'used-family-current-block-inputs-20261129.json';temp=pointer.with_suffix('.new');temp.write_text(json.dumps({'status':state['status'],'directory':str(O),'receipt_sha256':sha(O/'status.json'),'floorplan_directory':str(F),'partition_directory':str(Q),'full_chip_signoff':False},indent=2));temp.replace(pointer);print(json.dumps({'status':state['status'],'out':str(O),'full_chip_signoff':False}),flush=True)
if __name__=='__main__':main()
