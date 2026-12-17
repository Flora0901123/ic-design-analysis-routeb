#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
W=/tmp/lef-test; rm -rf $W; mkdir -p $W; cd $W
cp /root/pr-bank0/tech.lef /root/pr-bank0/sky130.lef .
cp /root/pr128/lef/parent/student_mini_cpu_rom_bank_00_q0.lef .
cat > t.tcl <<'TCL'
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_lef -library student_mini_cpu_rom_bank_00_q0.lef
set lib [ord::get_db]
foreach l [$lib getLibs] {
  set m [$l findMacro student_mini_cpu_rom_bank_00_q0]
  if {$m ne "NULL"} {
    puts "MACRO_FOUND: [$m getName]"
    puts "  size: [$m getWidth] x [$m getHeight]"
    set pins [$m getMTerms]
    puts "  mterms: [llength $pins]"
    foreach p $pins {
      set n [$p getName]
      set t [$p getSigType]
      if {$n eq "VDD" || $n eq "VSS"} { puts "  PWR_PIN: $n $t" }
    }
  }
}
puts "LEF_TEST_DONE"
exit
TCL
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit t.tcl 2>&1 | grep -E "MACRO_FOUND|size:|mterms:|PWR_PIN|LEF_TEST_DONE|Error|ERROR" | head -12
echo "=== batch ==="
echo "done=$(find /root/pr128/parent -name routed.odb|wc -l)/84 drc0=$(find /root/pr128/parent -name route.drc -size 0|wc -l)"
