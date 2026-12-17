drc off
gds read routeb_sc_memory_8x128.gds
load routeb_sc_memory_8x128
select top cell
flatten -dotoplabels routeb_memory_flat
cellname rename routeb_sc_memory_8x128 routeb_memory_hierarchy_original
cellname rename routeb_memory_flat routeb_sc_memory_8x128
load routeb_sc_memory_8x128
cellname delete routeb_memory_hierarchy_original
select top cell
box values 0 0 1 1
findlabel {addr0[0]}
port remove
findlabel {addr0[1]}
port remove
findlabel {addr0[2]}
port remove
findlabel {addr0[3]}
port remove
findlabel {addr0[4]}
port remove
findlabel {addr0[5]}
port remove
findlabel {addr0[6]}
port remove
findlabel {addr1[0]}
port remove
findlabel {addr1[1]}
port remove
findlabel {addr1[2]}
port remove
findlabel {addr1[3]}
port remove
findlabel {addr1[4]}
port remove
findlabel {addr1[5]}
port remove
findlabel {addr1[6]}
port remove
findlabel {clk0}
port remove
findlabel {clk1}
port remove
findlabel {csb0}
port remove
findlabel {csb1}
port remove
findlabel {din0[0]}
port remove
findlabel {din0[1]}
port remove
findlabel {din0[2]}
port remove
findlabel {din0[3]}
port remove
findlabel {din0[4]}
port remove
findlabel {din0[5]}
port remove
findlabel {din0[6]}
port remove
findlabel {din0[7]}
port remove
findlabel {dout1[0]}
port remove
findlabel {dout1[1]}
port remove
findlabel {dout1[2]}
port remove
findlabel {dout1[3]}
port remove
findlabel {dout1[4]}
port remove
findlabel {dout1[5]}
port remove
findlabel {dout1[6]}
port remove
findlabel {dout1[7]}
port remove
findlabel {VDD}
port remove
findlabel {VSS}
port remove
findlabel {addr0[0]}
port make 1 nsew
if {[port index] != 1} {error "Invalid physical port index"}
if {[port name] ne {addr0[0]}} {error "Wrong physical port label"}
findlabel {addr0[1]}
port make 2 nsew
if {[port index] != 2} {error "Invalid physical port index"}
if {[port name] ne {addr0[1]}} {error "Wrong physical port label"}
findlabel {addr0[2]}
port make 3 nsew
if {[port index] != 3} {error "Invalid physical port index"}
if {[port name] ne {addr0[2]}} {error "Wrong physical port label"}
findlabel {addr0[3]}
port make 4 nsew
if {[port index] != 4} {error "Invalid physical port index"}
if {[port name] ne {addr0[3]}} {error "Wrong physical port label"}
findlabel {addr0[4]}
port make 5 nsew
if {[port index] != 5} {error "Invalid physical port index"}
if {[port name] ne {addr0[4]}} {error "Wrong physical port label"}
findlabel {addr0[5]}
port make 6 nsew
if {[port index] != 6} {error "Invalid physical port index"}
if {[port name] ne {addr0[5]}} {error "Wrong physical port label"}
findlabel {addr0[6]}
port make 7 nsew
if {[port index] != 7} {error "Invalid physical port index"}
if {[port name] ne {addr0[6]}} {error "Wrong physical port label"}
findlabel {addr1[0]}
port make 8 nsew
if {[port index] != 8} {error "Invalid physical port index"}
if {[port name] ne {addr1[0]}} {error "Wrong physical port label"}
findlabel {addr1[1]}
port make 9 nsew
if {[port index] != 9} {error "Invalid physical port index"}
if {[port name] ne {addr1[1]}} {error "Wrong physical port label"}
findlabel {addr1[2]}
port make 10 nsew
if {[port index] != 10} {error "Invalid physical port index"}
if {[port name] ne {addr1[2]}} {error "Wrong physical port label"}
findlabel {addr1[3]}
port make 11 nsew
if {[port index] != 11} {error "Invalid physical port index"}
if {[port name] ne {addr1[3]}} {error "Wrong physical port label"}
findlabel {addr1[4]}
port make 12 nsew
if {[port index] != 12} {error "Invalid physical port index"}
if {[port name] ne {addr1[4]}} {error "Wrong physical port label"}
findlabel {addr1[5]}
port make 13 nsew
if {[port index] != 13} {error "Invalid physical port index"}
if {[port name] ne {addr1[5]}} {error "Wrong physical port label"}
findlabel {addr1[6]}
port make 14 nsew
if {[port index] != 14} {error "Invalid physical port index"}
if {[port name] ne {addr1[6]}} {error "Wrong physical port label"}
findlabel {clk0}
port make 15 nsew
if {[port index] != 15} {error "Invalid physical port index"}
if {[port name] ne {clk0}} {error "Wrong physical port label"}
findlabel {clk1}
port make 16 nsew
if {[port index] != 16} {error "Invalid physical port index"}
if {[port name] ne {clk1}} {error "Wrong physical port label"}
findlabel {csb0}
port make 17 nsew
if {[port index] != 17} {error "Invalid physical port index"}
if {[port name] ne {csb0}} {error "Wrong physical port label"}
findlabel {csb1}
port make 18 nsew
if {[port index] != 18} {error "Invalid physical port index"}
if {[port name] ne {csb1}} {error "Wrong physical port label"}
findlabel {din0[0]}
port make 19 nsew
if {[port index] != 19} {error "Invalid physical port index"}
if {[port name] ne {din0[0]}} {error "Wrong physical port label"}
findlabel {din0[1]}
port make 20 nsew
if {[port index] != 20} {error "Invalid physical port index"}
if {[port name] ne {din0[1]}} {error "Wrong physical port label"}
findlabel {din0[2]}
port make 21 nsew
if {[port index] != 21} {error "Invalid physical port index"}
if {[port name] ne {din0[2]}} {error "Wrong physical port label"}
findlabel {din0[3]}
port make 22 nsew
if {[port index] != 22} {error "Invalid physical port index"}
if {[port name] ne {din0[3]}} {error "Wrong physical port label"}
findlabel {din0[4]}
port make 23 nsew
if {[port index] != 23} {error "Invalid physical port index"}
if {[port name] ne {din0[4]}} {error "Wrong physical port label"}
findlabel {din0[5]}
port make 24 nsew
if {[port index] != 24} {error "Invalid physical port index"}
if {[port name] ne {din0[5]}} {error "Wrong physical port label"}
findlabel {din0[6]}
port make 25 nsew
if {[port index] != 25} {error "Invalid physical port index"}
if {[port name] ne {din0[6]}} {error "Wrong physical port label"}
findlabel {din0[7]}
port make 26 nsew
if {[port index] != 26} {error "Invalid physical port index"}
if {[port name] ne {din0[7]}} {error "Wrong physical port label"}
findlabel {dout1[0]}
port make 27 nsew
if {[port index] != 27} {error "Invalid physical port index"}
if {[port name] ne {dout1[0]}} {error "Wrong physical port label"}
findlabel {dout1[1]}
port make 28 nsew
if {[port index] != 28} {error "Invalid physical port index"}
if {[port name] ne {dout1[1]}} {error "Wrong physical port label"}
findlabel {dout1[2]}
port make 29 nsew
if {[port index] != 29} {error "Invalid physical port index"}
if {[port name] ne {dout1[2]}} {error "Wrong physical port label"}
findlabel {dout1[3]}
port make 30 nsew
if {[port index] != 30} {error "Invalid physical port index"}
if {[port name] ne {dout1[3]}} {error "Wrong physical port label"}
findlabel {dout1[4]}
port make 31 nsew
if {[port index] != 31} {error "Invalid physical port index"}
if {[port name] ne {dout1[4]}} {error "Wrong physical port label"}
findlabel {dout1[5]}
port make 32 nsew
if {[port index] != 32} {error "Invalid physical port index"}
if {[port name] ne {dout1[5]}} {error "Wrong physical port label"}
findlabel {dout1[6]}
port make 33 nsew
if {[port index] != 33} {error "Invalid physical port index"}
if {[port name] ne {dout1[6]}} {error "Wrong physical port label"}
findlabel {dout1[7]}
port make 34 nsew
if {[port index] != 34} {error "Invalid physical port index"}
if {[port name] ne {dout1[7]}} {error "Wrong physical port label"}
findlabel {VDD}
port make 35 nsew
if {[port index] != 35} {error "Invalid physical port index"}
if {[port name] ne {VDD}} {error "Wrong physical port label"}
findlabel {VSS}
port make 36 nsew
if {[port index] != 36} {error "Invalid physical port index"}
if {[port name] ne {VSS}} {error "Wrong physical port label"}
if {[port last] != 36} {error "Invalid physical port count"}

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
