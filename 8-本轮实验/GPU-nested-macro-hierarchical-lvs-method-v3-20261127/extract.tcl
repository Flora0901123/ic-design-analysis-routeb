drc off
gds read nested.gds
load routeb_nested_memory_lvs_witness
readspice physical.cdl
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
ext2spice routeb_nested_memory_lvs_witness
puts ROUTEB_NESTED_REAL_GEOMETRY_EXTRACTION_DONE
quit -noprompt
