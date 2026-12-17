from pathlib import Path
import os,sys,subprocess,json,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';O=E/'GPU-openroad-hierarchical-flow-capabilities-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(exe)==meta['openroad']['binary_sha256'];db=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125/routed.odb'
t=f'''set_thread_count 1
puts "ROUTEB_READ_SAIF_COMMANDS [info commands *saif*]"
puts "ROUTEB_READ_VCD_COMMANDS [info commands *vcd*]"
help global_placement
help repair_timing
read_db {db}
set b [ord::get_db_block]
set row [lindex [$b getRows] 0]
puts "ROUTEB_ROW_SITES [$row getSiteCount]"
puts "ROUTEB_SITE_DIMENSIONS [[$row getSite] getWidth] [[$row getSite] getHeight]"
foreach i [$b getInsts] {{
 foreach it [$i getITerms] {{
  if {{[[$it getMTerm] getIoType] eq "INPUT" && [[$it getMTerm] getSigType] eq "SIGNAL"}} {{
   puts "ROUTEB_ITERM_AVERAGE_COORDINATES [$it getAvgXY]"
   exit
  }}
 }}
}}
error "No signal input found"
''';(O/'inspect.tcl').write_text(t)
with (O/'openroad.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit','inspect.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,timeout=60)
raw=(O/'openroad.log').read_text();a={'status':'PINNED_OPENROAD_FLOW_CAPABILITIES_READ' if p.returncode==0 else 'FLOW_API_REVIEW_REQUIRED','exit_code':p.returncode,'openroad_sha256':sha(exe),'source_odb_sha256':sha(db),'report_sha256':sha(O/'openroad.log'),'full_gpu_signoff':False};(O/'status.json').write_text(json.dumps(a,indent=2));print(raw,flush=True)
