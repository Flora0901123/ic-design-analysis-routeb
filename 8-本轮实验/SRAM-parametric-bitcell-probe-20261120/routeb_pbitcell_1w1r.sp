*FIRST LINE IS A COMMENT

* spice ptx X{0} {1} sky130_fd_pr__pfet_01v8 m=1 w=0.09 l=0.15 pd=0.48 ps=0.48 as=0.03u ad=0.03u

* spice ptx X{0} {1} sky130_fd_pr__special_nfet_01v8 m=1 w=0.18 l=0.15 pd=0.66 ps=0.66 as=0.07u ad=0.07u

* spice ptx X{0} {1} sky130_fd_pr__special_nfet_01v8 m=1 w=0.135 l=0.15 pd=0.57 ps=0.57 as=0.05u ad=0.05u

.SUBCKT routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
+ bl0 br0 bl1 br1 wl0 wl1 vdd gnd
* INPUT : bl0 
* INPUT : br0 
* OUTPUT: bl1 
* OUTPUT: br1 
* INPUT : wl0 
* INPUT : wl1 
* POWER : vdd 
* GROUND: gnd 
* 0 rw ports, 1 w ports and 1 r ports
Xinverter_nmos_left Q Q_bar gnd gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
Xinverter_nmos_right gnd Q Q_bar gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
Xinverter_pmos_left Q Q_bar vdd vdd sky130_fd_pr__pfet_01v8 m=1 w=0.09u l=0.15u
Xinverter_pmos_right vdd Q Q_bar vdd sky130_fd_pr__pfet_01v8 m=1 w=0.09u l=0.15u
Xwrite_nmos_left0 bl0 wl0 Q gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.135u l=0.15u
Xwrite_nmos_right0 Q_bar wl0 br0 gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.135u l=0.15u
Xread_access_nmos_left0 RA_to_R_left0 Q_bar gnd gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
Xread_access_nmos_right0 gnd Q RA_to_R_right0 gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
Xread_nmos_left0 bl1 wl1 RA_to_R_left0 gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
Xread_nmos_right0 RA_to_R_right0 wl1 br1 gnd sky130_fd_pr__special_nfet_01v8 m=1 w=0.18u l=0.15u
.ENDS routeb_new_1w1r_8x128_routeb_pbitcell_1w1r
