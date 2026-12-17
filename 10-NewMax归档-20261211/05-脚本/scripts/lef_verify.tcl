read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_lef -library student_mini_cpu_rom_bank_00_q0.lef
set db [ord::get_db]
set found 0
foreach l [$db getLibs] {
  set m [$l findMaster student_mini_cpu_rom_bank_00_q0]
  if {$m != "NULL"} {
    set found 1
    puts "MACRO_OK: [$m getName] size=[$m getWidth]x[$m getHeight]"
    set mts [$m getMTerms]
    puts "MTERM_COUNT: [llength $mts]"
    foreach p $mts {
      set nm [$p getName]
      if {$nm eq "VDD" || $nm eq "VSS"} {
        puts "PWR_PIN: $nm sigtype=[$p getSigType]"
      }
    }
  }
}
if {!$found} { puts "MACRO_NOT_FOUND" }
puts "VERIFY_DONE"
exit
