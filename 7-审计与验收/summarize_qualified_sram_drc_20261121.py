from pathlib import Path
import subprocess,json,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验/SRAM-qualified-flat-native-GDS-DRC-20261121';tcl=r'''set f [open [lindex $argv 0] r]
set raw [read $f]
close $f
foreach line [split $raw "\n"] {
 if {[string first "ROUTEB_DRC_DETAILS " $line]==0} {
  set details [string range $line 19 end]
  foreach {rule boxes} $details {
   puts [list RULE $rule COUNT [llength $boxes] FIRST [lindex $boxes 0]]
  }
 }
}
''';p=O/'summarize.tcl';p.write_text(tcl);rows=[]
for tag in ('qualified8','qualified20'):
 raw=subprocess.run(['tclsh',str(p),str(O/tag/'run.log')],capture_output=True,text=True,timeout=30);(O/tag/'rules-summary.txt').write_text(raw.stdout+'\n'+raw.stderr);rows.append({'tag':tag,'exit_code':raw.returncode,'summary':raw.stdout[:11000]})
print(json.dumps(rows,ensure_ascii=False))