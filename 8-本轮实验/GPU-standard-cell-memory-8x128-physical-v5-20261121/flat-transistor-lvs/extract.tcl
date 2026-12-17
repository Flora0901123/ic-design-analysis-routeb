drc off
gds read routeb_sc_memory_8x128.gds
load routeb_sc_memory_8x128
select top cell
flatten -dotoplabels routeb_memory_flat
cellname rename routeb_sc_memory_8x128 routeb_memory_hierarchy_original
cellname rename routeb_memory_flat routeb_sc_memory_8x128
load routeb_sc_memory_8x128
readspice schematic.cdl
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract cell routeb_sc_memory_8x128
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox off
ext2spice subcircuit top on
ext2spice global off
ext2spice routeb_sc_memory_8x128
quit -noprompt
