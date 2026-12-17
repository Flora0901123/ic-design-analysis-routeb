from pathlib import Path
import sys,os,json,hashlib,subprocess,time,re,signal,shutil,argparse
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';ap=argparse.ArgumentParser();ap.add_argument('--gate',action='store_true');ap.set_defaults(gate=True);args=ap.parse_args();mode='all-gate' if args.gate else 'rtl-large-gate-small';stamp=time.strftime('%Y%m%d-%H%M%S',time.gmtime());O=E/('GPU-family-shared-clock-boundary-'+mode+'-'+stamp);O.mkdir(exist_ok=False);(O/'executed-source.py').write_bytes(Path(__file__).read_bytes());sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();B=E/'GPU新身份物理输入准备-20261110';small={'8x128':E/'GPU-standard-cell-memory-8x128-physical-v13-20261125','20x64':E/'GPU-standard-cell-memory-20x64-physical-v4-20261125'};large={'32x256':E/'GPU-used-port-memory-32x256-physical-v3-20261128','8x1024':E/'GPU-used-port-memory-8x1024-physical-v7-20261127'};folders=small|large
sources={};routed_sha={};rtl_files=[]
for shape,C in folders.items():
 if shape in small or args.gate:
  assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING';src=C/'routed.v';routed_sha[shape]={'path':str(src.relative_to(R)),'sha256':sha(src)}
 else:
  src=E/'GPU-used-port-memory-probes-20261125'/shape/'memory.v';proof=json.loads((E/'GPU-used-port-memory-sequential-equivalence-v6-20261125'/shape/'status.json').read_text());assert proof['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS';assert sha(src)==proof['source_sha256'][str(src.relative_to(R))]
 dest=O/(shape+'.v');shutil.copyfile(src,dest);assert sha(src)==sha(dest);sources[str(src.relative_to(R))]=sha(src);rtl_files.append(dest)
wrapper=B/'rtl/openram_wrappers.v';sources[str(wrapper.relative_to(R))]=sha(wrapper);shutil.copyfile(wrapper,O/'physical-wrappers.v');(O/'verification').symlink_to(B/'verification',target_is_directory=True);models=small['8x128']/'sky130-functional-compatible.v';pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd';sources[str(models.relative_to(R))]=sha(models);sources[str((pdk/'verilog/primitives.v').relative_to(R))]=sha(pdk/'verilog/primitives.v');(O/'timescale.v').write_text(chr(96)+'timescale 1ns/1ps\n')
alias=[]
for w,d in [(8,128),(20,64),(32,256),(8,1024)]:
 shape=f'{w}x{d}';aw=(d-1).bit_length();master=('routeb_sc_memory_' if shape in small else 'routeb_sc_gpu_memory_')+shape;power=shape in small or args.gate
 alias.append(f'module routeb_new_1w1r_{shape}(input clk0,csb0,input [{aw-1}:0] addr0,input [{w-1}:0] din0,input clk1,csb1,input [{aw-1}:0] addr1,output [{w-1}:0] dout1);\nsupply1 vdd;supply0 vss;\n{master} u_mem('+('.VDD(vdd),.VSS(vss),' if power else '')+'.clk0(clk0),.csb0(csb0),.addr0(addr0),.din0(din0),.clk1(clk1),.csb1(csb1),.addr1(addr1),.dout1(dout1));\nendmodule\n')
(O/'raw-aliases.v').write_text('\n'.join(alias));state={'status':'COMPOSITE_CLOCK_BOUNDARY_TEST_RUNNING','mode':mode,'pid':os.getpid(),'full_gpu_signoff':False,'cases':[],'source_sha256':sources,'routed_verilog':routed_sha,'scope':'Shared clock, known control/address transactions, unknown initial memory, write masks, collision bypass and GPU rising-edge captures; no arbitrary asynchronous/X-control proof or timing acceptance'}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
def run(cmd,D,tag):
 with (D/(tag+'.log')).open('xb') as log:
  p=subprocess.Popen(cmd,cwd=O,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state.update(active_pid=p.pid,active_stage=tag);save()
  while p.poll() is None:
   if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.75*1024**3):
    os.killpg(p.pid,signal.SIGTERM);p.wait();raise RuntimeError('Memory guard stopped only functional-test process')
   time.sleep(2)
  assert p.returncode==0,(tag,p.returncode)
save();print(json.dumps({'out':str(O),'mode':mode}),flush=True)
try:
 for mod,w,aw,m in [('vortex_sp_32x256_w1',32,8,1),('vortex_sp_32x1024_w4',32,10,4),('vortex_dp_80x64_w4',80,6,4),('vortex_sp_64x128_w8',64,7,8)]:
  D=O/mod;D.mkdir();ref=R/'9-GPU复现/整机DMA重建/models'/(mod+'.v');sources[str(ref.relative_to(R))]=sha(ref);gold,n=re.subn(r'\bmodule\s+'+mod+r'\s*\(', 'module '+mod+'_gold(',ref.read_text(),count=1);assert n==1;(D/'reference.v').write_text(gold);maskconn='' if m==1 else '.wmask0(mask),';vectors=B/'verification'/(mod+'.vectors');sources[str(vectors.relative_to(R))]=sha(vectors);count=sum(bool(x.strip()) for x in vectors.read_text().splitlines());tb=f'''module tb;
reg clk=0,csb0=1,csb1=1;always #5 clk=~clk;
reg [{aw-1}:0] wa=0,ra=0;reg [{w-1}:0] data=0,expected,known,prev_expected,prev_known;reg [{m-1}:0] mask=0;
wire [{w-1}:0] dout,gout;reg [{w-1}:0] captured_dut,captured_ref;
integer fd,rc,n,we,re,expect_unknown,previous_unknown,captures=0,t,j,seed=32'h13579;
{mod} dut(.clk0(clk),.csb0(csb0),{maskconn}.addr0(wa),.din0(data),.clk1(clk),.csb1(csb1),.addr1(ra),.dout1(dout));
{mod}_gold reference(.clk0(clk),.csb0(csb0),{maskconn}.addr0(wa),.din0(data),.clk1(clk),.csb1(csb1),.addr1(ra),.dout1(gout));
always @(posedge clk)begin captured_dut<=dout;captured_ref<=gout;end
initial begin
 fd=$fopen("verification/{mod}.vectors","r");if(!fd)$fatal(1,"missing vectors");n=0;
 while(!$feof(fd))begin
  rc=$fscanf(fd,"%d %d %d %d %h %h %h %h %d\\n",we,re,wa,ra,data,mask,expected,known,expect_unknown);
  if(rc==9)begin
   csb0=!(we{ ' && mask[0]' if m==1 else ''});csb1=!re;
   @(posedge clk);#1;
   if(n>0)begin
    if((captured_dut & prev_known)!==(prev_expected & prev_known) || (captured_ref & prev_known)!==(prev_expected & prev_known))$fatal(1,"GPU captured boundary mismatch at vector %0d",n);
    if(previous_unknown && (!$isunknown(captured_dut) || !$isunknown(captured_ref)))$fatal(1,"GPU capture forced unknown memory known");
    captures=captures+1;
   end
   @(negedge clk);#1;
   if((dout & known)!==(expected & known) || (gout & known)!==(expected & known))$fatal(1,"Low-phase vector mismatch %0d",n);
   if(expect_unknown && (!$isunknown(dout) || !$isunknown(gout)))$fatal(1,"Uninitialized memory forced known %0d",n);
   if(dout!==gout)$fatal(1,"Four-state reference mismatch after low phase %0d",n);
   prev_expected=expected;prev_known=known;previous_unknown=expect_unknown;n=n+1;
  end else if(rc!=-1)$fatal(1,"Malformed vector");
 end
 @(posedge clk);#1;
 if((captured_dut & prev_known)!==(prev_expected & prev_known) || (captured_ref & prev_known)!==(prev_expected & prev_known))$fatal(1,"Final GPU boundary mismatch");captures=captures+1;
 // Launch new addresses/data after the GPU clock edge, rather than holding DIN artificially across a complete cycle.
 for(t=0;t<1024;t=t+1)begin
  @(posedge clk);#1;if(captured_dut!==captured_ref)$fatal(1,"Posedge-launched input boundary mismatch t=%0d dut=%h ref=%h",t,captured_dut,captured_ref);
  for(j=0;j<{w};j=j+16)data[j+:16]=$random(seed);
  mask={{ {m} {{1'b1}} }};
  case(t%4)
   0:begin csb0=0;csb1=1;wa=(t/4)%{1<<aw};ra=wa;end
   1:begin csb0=0;csb1=0;wa=(t/4+1)%{1<<aw};ra=(t/4)%{1<<aw};mask=1<<((t/4)%{m});end
   2:begin csb0=1;csb1=0;ra=(t/4+1)%{1<<aw};end
   3:begin csb0=1;csb1=1;end
  endcase
 end
 repeat(3)begin @(posedge clk);#1;if(captured_dut!==captured_ref)$fatal(1,"Final launch flush mismatch");csb0=1;csb1=1;end
 $display("PASS_SHARED_CLOCK_BOUNDARY {mod} vectors=%0d captures=%0d posedge_launch_checks=1027",n,captures);$finish;
end
endmodule
''';(D/'tb.v').write_text(tb)
  cmd=['iverilog','-g2012','-DFUNCTIONAL','-DUSE_POWER_PINS','-DUNIT_DELAY=#0','-s','tb','-o',str(D/'sim.vvp'),str(O/'timescale.v'),str(pdk/'verilog/primitives.v'),str(models),*[str(p) for p in rtl_files],str(O/'raw-aliases.v'),str(O/'physical-wrappers.v'),str(D/'reference.v'),str(D/'tb.v')];run(cmd,D,'compile-'+mod);run(['vvp',str(D/'sim.vvp')],D,'simulation-'+mod);log=(D/('simulation-'+mod+'.log')).read_text();expected_line=f'PASS_SHARED_CLOCK_BOUNDARY {mod} vectors={count} captures={count} posedge_launch_checks=1027';assert expected_line in log;state['cases'].append({'module':mod,'status':'PASS','vectors':count,'gpu_capture_checks':count,'posedge_launch_checks':1027,'log_sha256':sha(D/('simulation-'+mod+'.log'))});save()
 for generated in O.rglob('*.v'):sources[str(generated.relative_to(R))]=sha(generated)
 sources[str((O/'executed-source.py').relative_to(R))]=sha(O/'executed-source.py')
 state.update(status='ALL_FOUR_SHARED_CLOCK_CAPTURE_BOUNDARIES_PASS',active_pid=None,active_stage=None,source_sha256=sources,iverilog_sha256=sha(Path(shutil.which('iverilog'))),vvp_sha256=sha(Path(shutil.which('vvp'))))
 save()
 if args.gate:
  acceptance={'status':'SAME_VERSION_FOUR_GATE_MACRO_SHARED_CLOCK_BOUNDARY_PASS','full_gpu_signoff':False,'routed_verilog':routed_sha,'receipt_path':str((O/'status.json').relative_to(R)),'receipt_sha256':sha(O/'status.json'),'source_sha256':sources,'cases':state['cases'],'scope':state['scope']};(O/'acceptance.json').write_text(json.dumps(acceptance,indent=2));tmp=E/'GPU-used-family-shared-clock-boundary-acceptance-20261127.new';tmp.write_text(json.dumps(acceptance,indent=2));tmp.replace(E/'GPU-used-family-shared-clock-boundary-acceptance-20261127.json')
except Exception as ex:state.update(status='SHARED_CLOCK_BOUNDARY_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps({'status':state['status'],'out':str(O),'error':state.get('error')}),flush=True)
