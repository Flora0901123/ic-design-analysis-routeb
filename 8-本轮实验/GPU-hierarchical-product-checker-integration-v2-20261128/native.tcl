drc off
gds read routeb_sc_memory_8x128.gds
load routeb_sc_memory_8x128
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_COMPLETE_HIERARCHICAL_DRC_RECORDED
drc off
readspice port-order-annotation.cdl
load routeb_sc_memory_8x128
select top cell
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract all
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox on
ext2spice subcircuit top on
ext2spice global off
ext2spice routeb_sc_memory_8x128
load routeb_sc_memory_8x128
select top cell
feedback clear
antennacheck debug
antennacheck
puts "ROUTEB_COMPLETE_HIERARCHICAL_ANTENNA [feedback count]"
feedback save antenna.feedback
puts ROUTEB_COMPLETE_HIERARCHICAL_EXTRACTION_EXPORTED
quit -noprompt
