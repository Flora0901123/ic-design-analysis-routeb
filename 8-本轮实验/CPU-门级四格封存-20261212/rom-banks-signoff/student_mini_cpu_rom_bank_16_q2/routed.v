module student_mini_cpu_rom_bank_16_q2 (sys_clk,
    address,
    data);
 input sys_clk;
 input [6:0] address;
 output [31:0] data;

 wire _001_;
 wire _002_;
 wire _003_;
 wire _004_;
 wire _005_;
 wire _006_;
 wire _007_;
 wire _008_;
 wire _009_;
 wire _010_;
 wire _011_;
 wire _012_;
 wire _013_;
 wire _014_;
 wire _015_;
 wire _016_;
 wire _017_;
 wire _018_;
 wire _019_;
 wire _020_;
 wire _021_;
 wire _022_;
 wire _023_;
 wire _024_;
 wire _025_;
 wire _026_;
 wire _027_;
 wire _028_;
 wire _029_;
 wire _030_;
 wire _031_;
 wire _032_;
 wire _033_;
 wire _034_;
 wire _035_;
 wire _036_;
 wire _037_;
 wire _038_;
 wire _039_;
 wire _040_;
 wire _041_;
 wire _042_;
 wire _043_;
 wire _044_;
 wire _045_;
 wire _046_;
 wire _047_;
 wire _048_;
 wire _049_;
 wire _050_;
 wire _051_;
 wire _052_;
 wire _053_;
 wire _054_;
 wire _055_;
 wire _056_;
 wire _057_;
 wire _058_;
 wire _059_;
 wire _060_;
 wire _061_;
 wire _062_;
 wire _063_;
 wire _064_;
 wire _065_;
 wire _066_;
 wire _067_;
 wire _068_;
 wire _069_;
 wire _070_;
 wire _071_;
 wire _072_;
 wire _073_;
 wire _074_;
 wire _075_;
 wire _076_;
 wire _077_;
 wire _078_;
 wire _079_;
 wire _080_;
 wire _081_;
 wire _082_;
 wire _083_;
 wire _084_;
 wire _085_;
 wire _086_;
 wire _087_;
 wire _088_;
 wire _089_;
 wire _090_;
 wire _091_;
 wire _092_;
 wire _093_;
 wire _094_;
 wire _095_;
 wire _096_;
 wire _097_;
 wire _098_;
 wire _099_;
 wire _100_;
 wire _101_;
 wire _102_;
 wire _103_;
 wire _104_;
 wire _105_;
 wire _106_;
 wire _107_;
 wire _108_;
 wire _109_;
 wire _110_;
 wire _111_;
 wire _112_;
 wire _113_;
 wire _114_;
 wire _115_;
 wire _116_;
 wire _117_;
 wire _118_;
 wire _119_;
 wire _120_;
 wire _121_;
 wire _122_;
 wire _123_;
 wire _124_;
 wire _125_;
 wire _126_;
 wire _127_;
 wire _128_;
 wire _129_;
 wire _130_;
 wire _131_;
 wire _132_;
 wire _133_;
 wire _134_;
 wire _135_;
 wire _136_;
 wire _137_;
 wire _138_;
 wire _139_;
 wire _140_;
 wire _141_;
 wire _142_;
 wire _143_;
 wire _144_;
 wire _145_;
 wire _146_;
 wire _147_;
 wire _148_;
 wire _149_;
 wire _150_;
 wire _151_;
 wire _152_;
 wire _153_;
 wire _154_;
 wire _155_;
 wire _156_;
 wire _157_;
 wire _158_;
 wire _159_;
 wire _160_;
 wire _161_;
 wire _162_;
 wire _163_;
 wire _164_;
 wire _165_;
 wire _166_;
 wire _167_;
 wire _168_;
 wire _169_;
 wire _170_;
 wire _171_;
 wire _172_;
 wire _173_;
 wire _174_;
 wire _175_;
 wire _176_;
 wire _177_;
 wire _178_;
 wire _179_;
 wire _180_;
 wire _181_;
 wire _182_;
 wire _183_;
 wire _184_;
 wire _185_;
 wire _186_;
 wire _187_;
 wire _188_;
 wire _189_;
 wire _190_;
 wire _191_;
 wire _192_;
 wire _193_;
 wire _194_;
 wire _195_;
 wire _196_;
 wire _197_;
 wire _198_;
 wire _199_;
 wire _200_;
 wire _201_;
 wire _202_;
 wire _203_;
 wire _204_;
 wire _205_;
 wire _206_;
 wire _207_;
 wire _208_;
 wire _209_;
 wire _210_;
 wire _211_;
 wire _212_;
 wire _213_;
 wire _214_;
 wire _215_;
 wire _216_;
 wire _217_;
 wire _218_;
 wire _219_;
 wire _220_;
 wire _221_;
 wire _222_;
 wire _223_;
 wire one_;
 wire VDD;
 wire VSS;
 wire net1;
 wire net2;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire net8;
 wire net9;
 wire net10;
 wire net11;
 wire clknet_0_sys_clk;
 wire clknet_1_0__leaf_sys_clk;
 wire clknet_1_1__leaf_sys_clk;
 wire [17:0] _000_;

 sky130_fd_sc_hd__clkinv_1 _224_ (.A(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_150_));
 sky130_fd_sc_hd__clkinv_1 _225_ (.A(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_151_));
 sky130_fd_sc_hd__clkinv_1 _226_ (.A(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_152_));
 sky130_fd_sc_hd__clkinv_1 _227_ (.A(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_153_));
 sky130_fd_sc_hd__clkinv_1 _228_ (.A(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_154_));
 sky130_fd_sc_hd__clkinv_1 _229_ (.A(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_155_));
 sky130_fd_sc_hd__nand2b_1 _230_ (.A_N(address[0]),
    .B(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_156_));
 sky130_fd_sc_hd__nand2_1 _231_ (.A(_154_),
    .B(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_157_));
 sky130_fd_sc_hd__nand2_1 _232_ (.A(net11),
    .B(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_158_));
 sky130_fd_sc_hd__a21oi_1 _233_ (.A1(net11),
    .A2(net9),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_159_));
 sky130_fd_sc_hd__nand2_1 _234_ (.A(_157_),
    .B(_159_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_160_));
 sky130_fd_sc_hd__a21boi_0 _235_ (.A1(net11),
    .A2(address[0]),
    .B1_N(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_161_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _236_ (.A(_155_),
    .SLEEP(_161_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_162_));
 sky130_fd_sc_hd__nor2_1 _237_ (.A(net11),
    .B(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_163_));
 sky130_fd_sc_hd__nor2_1 _238_ (.A(net11),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_164_));
 sky130_fd_sc_hd__o21a_1 _239_ (.A1(net11),
    .A2(address[0]),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_165_));
 sky130_fd_sc_hd__o21ai_0 _240_ (.A1(net11),
    .A2(address[0]),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_166_));
 sky130_fd_sc_hd__nor2_1 _241_ (.A(_163_),
    .B(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_167_));
 sky130_fd_sc_hd__nor2_1 _242_ (.A(net1),
    .B(_167_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_168_));
 sky130_fd_sc_hd__lpflow_isobufsrc_1 _243_ (.A(address[0]),
    .SLEEP(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_169_));
 sky130_fd_sc_hd__nand2b_1 _244_ (.A_N(net11),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_170_));
 sky130_fd_sc_hd__xnor2_1 _245_ (.A(net11),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_171_));
 sky130_fd_sc_hd__nand2_1 _246_ (.A(_156_),
    .B(_170_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_172_));
 sky130_fd_sc_hd__nor2_1 _247_ (.A(net9),
    .B(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_173_));
 sky130_fd_sc_hd__nor2_1 _248_ (.A(_154_),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_174_));
 sky130_fd_sc_hd__o21a_1 _249_ (.A1(_173_),
    .A2(_174_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_175_));
 sky130_fd_sc_hd__nor2_1 _250_ (.A(net9),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_176_));
 sky130_fd_sc_hd__nand2_1 _251_ (.A(net9),
    .B(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_177_));
 sky130_fd_sc_hd__nor2b_1 _252_ (.A(_176_),
    .B_N(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_178_));
 sky130_fd_sc_hd__clkinv_1 _253_ (.A(_178_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_179_));
 sky130_fd_sc_hd__a21oi_1 _254_ (.A1(_155_),
    .A2(_179_),
    .B1(_175_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_180_));
 sky130_fd_sc_hd__a21oi_1 _255_ (.A1(net11),
    .A2(address[0]),
    .B1(net9),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_181_));
 sky130_fd_sc_hd__a21o_1 _256_ (.A1(net11),
    .A2(address[0]),
    .B1(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_182_));
 sky130_fd_sc_hd__a21oi_1 _257_ (.A1(net11),
    .A2(net10),
    .B1(_181_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_183_));
 sky130_fd_sc_hd__nand2_1 _258_ (.A(_158_),
    .B(_182_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_184_));
 sky130_fd_sc_hd__nor2_1 _259_ (.A(_169_),
    .B(_176_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_185_));
 sky130_fd_sc_hd__nand2_1 _260_ (.A(_156_),
    .B(_185_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_186_));
 sky130_fd_sc_hd__a31oi_1 _261_ (.A1(net5),
    .A2(_156_),
    .A3(_185_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_187_));
 sky130_fd_sc_hd__o21ai_0 _262_ (.A1(net5),
    .A2(_183_),
    .B1(_187_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_188_));
 sky130_fd_sc_hd__o21ai_0 _263_ (.A1(_151_),
    .A2(_180_),
    .B1(_188_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_189_));
 sky130_fd_sc_hd__nand2_1 _264_ (.A(net9),
    .B(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_190_));
 sky130_fd_sc_hd__nand2_1 _265_ (.A(net11),
    .B(_154_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_191_));
 sky130_fd_sc_hd__and2_0 _266_ (.A(_190_),
    .B(_191_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_192_));
 sky130_fd_sc_hd__a21oi_1 _267_ (.A1(_190_),
    .A2(_191_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_193_));
 sky130_fd_sc_hd__a21oi_1 _268_ (.A1(net5),
    .A2(_179_),
    .B1(_193_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_194_));
 sky130_fd_sc_hd__and2_0 _269_ (.A(net9),
    .B(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_195_));
 sky130_fd_sc_hd__o21a_1 _270_ (.A1(_173_),
    .A2(_195_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_196_));
 sky130_fd_sc_hd__o21ai_0 _271_ (.A1(net5),
    .A2(_186_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_197_));
 sky130_fd_sc_hd__o22ai_1 _272_ (.A1(net1),
    .A2(_194_),
    .B1(_196_),
    .B2(_197_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_198_));
 sky130_fd_sc_hd__nor2_1 _273_ (.A(net7),
    .B(_163_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_199_));
 sky130_fd_sc_hd__o21bai_1 _274_ (.A1(net11),
    .A2(net9),
    .B1_N(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_200_));
 sky130_fd_sc_hd__a21oi_1 _275_ (.A1(net9),
    .A2(_171_),
    .B1(_200_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_201_));
 sky130_fd_sc_hd__nor3_1 _276_ (.A(net5),
    .B(_173_),
    .C(_174_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_202_));
 sky130_fd_sc_hd__nand2_1 _277_ (.A(_154_),
    .B(_170_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_203_));
 sky130_fd_sc_hd__nand2_1 _278_ (.A(_158_),
    .B(_203_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_204_));
 sky130_fd_sc_hd__a21oi_1 _279_ (.A1(net5),
    .A2(_204_),
    .B1(_202_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_205_));
 sky130_fd_sc_hd__nor3_1 _280_ (.A(net1),
    .B(_196_),
    .C(_201_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_206_));
 sky130_fd_sc_hd__a21oi_1 _281_ (.A1(net1),
    .A2(_205_),
    .B1(_206_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_207_));
 sky130_fd_sc_hd__a31oi_1 _282_ (.A1(net1),
    .A2(_160_),
    .A3(_162_),
    .B1(_168_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_208_));
 sky130_fd_sc_hd__mux4_2 _283_ (.A0(_189_),
    .A1(_207_),
    .A2(_208_),
    .A3(_198_),
    .S0(net4),
    .S1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[0]));
 sky130_fd_sc_hd__nand2_1 _284_ (.A(net7),
    .B(_166_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_209_));
 sky130_fd_sc_hd__nor2_1 _285_ (.A(net7),
    .B(_182_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_210_));
 sky130_fd_sc_hd__nor2_1 _286_ (.A(net3),
    .B(_210_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_211_));
 sky130_fd_sc_hd__nand2_1 _287_ (.A(_209_),
    .B(_211_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_212_));
 sky130_fd_sc_hd__nor3_1 _288_ (.A(net7),
    .B(_163_),
    .C(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_213_));
 sky130_fd_sc_hd__o31ai_1 _289_ (.A1(net11),
    .A2(net10),
    .A3(address[0]),
    .B1(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_214_));
 sky130_fd_sc_hd__o21ai_0 _290_ (.A1(_161_),
    .A2(_214_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_215_));
 sky130_fd_sc_hd__o21ai_0 _291_ (.A1(_213_),
    .A2(_215_),
    .B1(_212_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_216_));
 sky130_fd_sc_hd__nand2_1 _292_ (.A(_157_),
    .B(_190_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_217_));
 sky130_fd_sc_hd__o211ai_1 _293_ (.A1(net9),
    .A2(_156_),
    .B1(_177_),
    .C1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_218_));
 sky130_fd_sc_hd__o211ai_1 _294_ (.A1(net5),
    .A2(_217_),
    .B1(_218_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_219_));
 sky130_fd_sc_hd__a21oi_1 _295_ (.A1(_154_),
    .A2(address[0]),
    .B1(net11),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_220_));
 sky130_fd_sc_hd__a21oi_1 _296_ (.A1(net5),
    .A2(_220_),
    .B1(_193_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_221_));
 sky130_fd_sc_hd__o21ai_0 _297_ (.A1(net4),
    .A2(_221_),
    .B1(_219_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_222_));
 sky130_fd_sc_hd__a21oi_1 _298_ (.A1(net9),
    .A2(_170_),
    .B1(_173_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_223_));
 sky130_fd_sc_hd__nor2_1 _299_ (.A(net9),
    .B(_172_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_006_));
 sky130_fd_sc_hd__nand2_1 _300_ (.A(net5),
    .B(_158_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_007_));
 sky130_fd_sc_hd__o221ai_1 _301_ (.A1(net6),
    .A2(_223_),
    .B1(_006_),
    .B2(_007_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_008_));
 sky130_fd_sc_hd__a21oi_1 _302_ (.A1(net9),
    .A2(_156_),
    .B1(_176_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_009_));
 sky130_fd_sc_hd__a21oi_1 _303_ (.A1(net6),
    .A2(address[0]),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_010_));
 sky130_fd_sc_hd__o21ai_0 _304_ (.A1(net6),
    .A2(_009_),
    .B1(_010_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_011_));
 sky130_fd_sc_hd__and2_0 _305_ (.A(_008_),
    .B(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_012_));
 sky130_fd_sc_hd__o21ai_0 _306_ (.A1(net5),
    .A2(_183_),
    .B1(_162_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_013_));
 sky130_fd_sc_hd__o21ai_0 _307_ (.A1(net7),
    .A2(_166_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_014_));
 sky130_fd_sc_hd__a21oi_1 _308_ (.A1(net5),
    .A2(_185_),
    .B1(_014_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_015_));
 sky130_fd_sc_hd__a21o_1 _309_ (.A1(_152_),
    .A2(_013_),
    .B1(_015_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_016_));
 sky130_fd_sc_hd__mux4_2 _310_ (.A0(_216_),
    .A1(_222_),
    .A2(_012_),
    .A3(_016_),
    .S0(net1),
    .S1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[1]));
 sky130_fd_sc_hd__and3_1 _311_ (.A(net11),
    .B(net10),
    .C(address[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_017_));
 sky130_fd_sc_hd__nor2_1 _312_ (.A(_181_),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_018_));
 sky130_fd_sc_hd__nand3_1 _313_ (.A(net6),
    .B(_190_),
    .C(_191_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_019_));
 sky130_fd_sc_hd__o21ai_0 _314_ (.A1(net7),
    .A2(_018_),
    .B1(_019_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_020_));
 sky130_fd_sc_hd__nand2_1 _315_ (.A(net10),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_021_));
 sky130_fd_sc_hd__nor2_1 _316_ (.A(_200_),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_022_));
 sky130_fd_sc_hd__nor2_1 _317_ (.A(net3),
    .B(_022_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_023_));
 sky130_fd_sc_hd__a22o_1 _318_ (.A1(net3),
    .A2(_020_),
    .B1(_021_),
    .B2(_023_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_024_));
 sky130_fd_sc_hd__nand2_1 _319_ (.A(net7),
    .B(_165_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_025_));
 sky130_fd_sc_hd__a21oi_1 _320_ (.A1(net7),
    .A2(_165_),
    .B1(_210_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_026_));
 sky130_fd_sc_hd__nor2_1 _321_ (.A(net10),
    .B(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_027_));
 sky130_fd_sc_hd__o21ai_0 _322_ (.A1(_014_),
    .A2(_027_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_028_));
 sky130_fd_sc_hd__o22ai_1 _323_ (.A1(net3),
    .A2(_026_),
    .B1(_027_),
    .B2(_014_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_029_));
 sky130_fd_sc_hd__o21ai_0 _324_ (.A1(net5),
    .A2(address[0]),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_030_));
 sky130_fd_sc_hd__a21oi_1 _325_ (.A1(net5),
    .A2(_009_),
    .B1(_030_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_031_));
 sky130_fd_sc_hd__a21oi_1 _326_ (.A1(_154_),
    .A2(_169_),
    .B1(_174_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_032_));
 sky130_fd_sc_hd__o22a_1 _327_ (.A1(_178_),
    .A2(_007_),
    .B1(_032_),
    .B2(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_033_));
 sky130_fd_sc_hd__a21oi_1 _328_ (.A1(_152_),
    .A2(_033_),
    .B1(_031_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_034_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _329_ (.A(_154_),
    .SLEEP(_156_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_035_));
 sky130_fd_sc_hd__a21oi_1 _330_ (.A1(_203_),
    .A2(_035_),
    .B1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_036_));
 sky130_fd_sc_hd__o21ai_0 _331_ (.A1(net9),
    .A2(_170_),
    .B1(_190_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_037_));
 sky130_fd_sc_hd__a21oi_1 _332_ (.A1(net6),
    .A2(_037_),
    .B1(_036_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_038_));
 sky130_fd_sc_hd__nor2_1 _333_ (.A(net10),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_039_));
 sky130_fd_sc_hd__nor2_1 _334_ (.A(net11),
    .B(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_040_));
 sky130_fd_sc_hd__nor2_1 _335_ (.A(net4),
    .B(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_041_));
 sky130_fd_sc_hd__o21ai_0 _336_ (.A1(_171_),
    .A2(_039_),
    .B1(_041_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_042_));
 sky130_fd_sc_hd__o21ai_0 _337_ (.A1(_152_),
    .A2(_038_),
    .B1(_042_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_043_));
 sky130_fd_sc_hd__mux4_2 _338_ (.A0(_024_),
    .A1(_029_),
    .A2(_034_),
    .A3(_043_),
    .S0(_151_),
    .S1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[2]));
 sky130_fd_sc_hd__a21oi_1 _339_ (.A1(net7),
    .A2(_165_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_044_));
 sky130_fd_sc_hd__a311oi_1 _340_ (.A1(net3),
    .A2(net10),
    .A3(net7),
    .B1(_044_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_045_));
 sky130_fd_sc_hd__nor2_1 _341_ (.A(net7),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_046_));
 sky130_fd_sc_hd__a21oi_1 _342_ (.A1(_152_),
    .A2(_046_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_047_));
 sky130_fd_sc_hd__a311oi_1 _343_ (.A1(net3),
    .A2(net7),
    .A3(_165_),
    .B1(_046_),
    .C1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_048_));
 sky130_fd_sc_hd__o21ai_0 _344_ (.A1(_045_),
    .A2(_048_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_049_));
 sky130_fd_sc_hd__xnor2_1 _345_ (.A(net11),
    .B(net10),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_050_));
 sky130_fd_sc_hd__nor2_1 _346_ (.A(net7),
    .B(_050_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_051_));
 sky130_fd_sc_hd__nor2_1 _347_ (.A(_215_),
    .B(_051_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_052_));
 sky130_fd_sc_hd__nand2_1 _348_ (.A(net8),
    .B(_018_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_053_));
 sky130_fd_sc_hd__nand2_1 _349_ (.A(_023_),
    .B(_053_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_054_));
 sky130_fd_sc_hd__a211oi_1 _350_ (.A1(_023_),
    .A2(_053_),
    .B1(_052_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_055_));
 sky130_fd_sc_hd__o21ai_0 _351_ (.A1(net9),
    .A2(_156_),
    .B1(_170_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_056_));
 sky130_fd_sc_hd__o21a_1 _352_ (.A1(net9),
    .A2(_156_),
    .B1(_170_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_057_));
 sky130_fd_sc_hd__mux4_2 _353_ (.A0(_153_),
    .A1(_220_),
    .A2(_057_),
    .A3(_192_),
    .S0(_152_),
    .S1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_058_));
 sky130_fd_sc_hd__a21oi_1 _354_ (.A1(net1),
    .A2(_058_),
    .B1(_055_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_059_));
 sky130_fd_sc_hd__o21ai_0 _355_ (.A1(_150_),
    .A2(_059_),
    .B1(_049_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[3]));
 sky130_fd_sc_hd__and2_0 _356_ (.A(_151_),
    .B(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_060_));
 sky130_fd_sc_hd__o21ai_0 _357_ (.A1(net7),
    .A2(_017_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_061_));
 sky130_fd_sc_hd__a21oi_1 _358_ (.A1(_047_),
    .A2(_061_),
    .B1(_060_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_062_));
 sky130_fd_sc_hd__nor2_1 _359_ (.A(_155_),
    .B(_182_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_063_));
 sky130_fd_sc_hd__o21ai_0 _360_ (.A1(_199_),
    .A2(_063_),
    .B1(_152_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_064_));
 sky130_fd_sc_hd__or3_1 _361_ (.A(address[1]),
    .B(net10),
    .C(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_065_));
 sky130_fd_sc_hd__o211ai_1 _362_ (.A1(_214_),
    .A2(_017_),
    .B1(_065_),
    .C1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_066_));
 sky130_fd_sc_hd__a21oi_1 _363_ (.A1(_064_),
    .A2(_066_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_067_));
 sky130_fd_sc_hd__nand3_1 _364_ (.A(net3),
    .B(net8),
    .C(_184_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_068_));
 sky130_fd_sc_hd__o221ai_1 _365_ (.A1(net10),
    .A2(net8),
    .B1(_209_),
    .B2(net3),
    .C1(_068_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_069_));
 sky130_fd_sc_hd__a21oi_1 _366_ (.A1(net2),
    .A2(_069_),
    .B1(_067_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_070_));
 sky130_fd_sc_hd__mux2i_1 _367_ (.A0(_062_),
    .A1(_070_),
    .S(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[4]));
 sky130_fd_sc_hd__nand2_1 _368_ (.A(net7),
    .B(_017_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_071_));
 sky130_fd_sc_hd__nand3_1 _369_ (.A(net3),
    .B(_065_),
    .C(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_072_));
 sky130_fd_sc_hd__nor2_1 _370_ (.A(net3),
    .B(_065_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_073_));
 sky130_fd_sc_hd__nor2_1 _371_ (.A(net2),
    .B(_073_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_074_));
 sky130_fd_sc_hd__o21ai_0 _372_ (.A1(_152_),
    .A2(_158_),
    .B1(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_075_));
 sky130_fd_sc_hd__a22o_1 _373_ (.A1(_072_),
    .A2(_074_),
    .B1(_075_),
    .B2(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_076_));
 sky130_fd_sc_hd__nand2_1 _374_ (.A(address[6]),
    .B(_076_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_077_));
 sky130_fd_sc_hd__o21ai_0 _375_ (.A1(address[6]),
    .A2(_047_),
    .B1(_077_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[5]));
 sky130_fd_sc_hd__mux4_2 _376_ (.A0(_167_),
    .A1(_172_),
    .A2(_192_),
    .A3(_037_),
    .S0(net4),
    .S1(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_078_));
 sky130_fd_sc_hd__o21ai_0 _377_ (.A1(net9),
    .A2(_156_),
    .B1(_190_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_079_));
 sky130_fd_sc_hd__o21ai_0 _378_ (.A1(net6),
    .A2(_009_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_080_));
 sky130_fd_sc_hd__mux4_2 _379_ (.A0(address[0]),
    .A1(_217_),
    .A2(_079_),
    .A3(_009_),
    .S0(net4),
    .S1(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_081_));
 sky130_fd_sc_hd__mux2i_1 _380_ (.A0(_078_),
    .A1(_081_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_082_));
 sky130_fd_sc_hd__nand2_1 _381_ (.A(_178_),
    .B(_040_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_083_));
 sky130_fd_sc_hd__a211oi_1 _382_ (.A1(_164_),
    .A2(_021_),
    .B1(_165_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_084_));
 sky130_fd_sc_hd__a31oi_1 _383_ (.A1(net1),
    .A2(_162_),
    .A3(_083_),
    .B1(_084_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_085_));
 sky130_fd_sc_hd__a311oi_1 _384_ (.A1(net5),
    .A2(_157_),
    .A3(_177_),
    .B1(_193_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_086_));
 sky130_fd_sc_hd__a221oi_1 _385_ (.A1(net5),
    .A2(_169_),
    .B1(_185_),
    .B2(_021_),
    .C1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_087_));
 sky130_fd_sc_hd__nor3_1 _386_ (.A(_152_),
    .B(_086_),
    .C(_087_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_088_));
 sky130_fd_sc_hd__o21ai_0 _387_ (.A1(net4),
    .A2(_085_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_089_));
 sky130_fd_sc_hd__o22ai_1 _388_ (.A1(address[6]),
    .A2(_082_),
    .B1(_088_),
    .B2(_089_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[9]));
 sky130_fd_sc_hd__nor2_1 _389_ (.A(net5),
    .B(_056_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_090_));
 sky130_fd_sc_hd__o21ai_0 _390_ (.A1(_196_),
    .A2(_090_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_091_));
 sky130_fd_sc_hd__a221o_1 _391_ (.A1(net7),
    .A2(_161_),
    .B1(_164_),
    .B2(_154_),
    .C1(_014_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_092_));
 sky130_fd_sc_hd__nand2_1 _392_ (.A(_200_),
    .B(_044_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_093_));
 sky130_fd_sc_hd__a21oi_1 _393_ (.A1(_092_),
    .A2(_093_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_094_));
 sky130_fd_sc_hd__a311oi_1 _394_ (.A1(net1),
    .A2(_042_),
    .A3(_091_),
    .B1(_094_),
    .C1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_095_));
 sky130_fd_sc_hd__a21oi_1 _395_ (.A1(_157_),
    .A2(_035_),
    .B1(_155_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_096_));
 sky130_fd_sc_hd__a311oi_1 _396_ (.A1(_155_),
    .A2(_157_),
    .A3(_177_),
    .B1(_096_),
    .C1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_097_));
 sky130_fd_sc_hd__a21oi_1 _397_ (.A1(net6),
    .A2(_204_),
    .B1(_080_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_098_));
 sky130_fd_sc_hd__a211oi_1 _398_ (.A1(net8),
    .A2(_161_),
    .B1(_213_),
    .C1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_099_));
 sky130_fd_sc_hd__and3_1 _399_ (.A(net11),
    .B(net6),
    .C(_177_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_100_));
 sky130_fd_sc_hd__o21ai_0 _400_ (.A1(_014_),
    .A2(_100_),
    .B1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_101_));
 sky130_fd_sc_hd__o32ai_1 _401_ (.A1(net1),
    .A2(_097_),
    .A3(_098_),
    .B1(_099_),
    .B2(_101_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_102_));
 sky130_fd_sc_hd__a21o_1 _402_ (.A1(address[6]),
    .A2(_102_),
    .B1(_095_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[10]));
 sky130_fd_sc_hd__nor2_1 _403_ (.A(net8),
    .B(_184_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_103_));
 sky130_fd_sc_hd__o211ai_1 _404_ (.A1(_215_),
    .A2(_103_),
    .B1(_054_),
    .C1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_104_));
 sky130_fd_sc_hd__a21oi_1 _405_ (.A1(_025_),
    .A2(_065_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_105_));
 sky130_fd_sc_hd__nor2_1 _406_ (.A(_028_),
    .B(_105_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_106_));
 sky130_fd_sc_hd__nor2_1 _407_ (.A(address[6]),
    .B(_106_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_107_));
 sky130_fd_sc_hd__o21ai_0 _408_ (.A1(_169_),
    .A2(_176_),
    .B1(net5),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_108_));
 sky130_fd_sc_hd__nand2b_1 _409_ (.A_N(_201_),
    .B(_218_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_109_));
 sky130_fd_sc_hd__a22oi_1 _410_ (.A1(_041_),
    .A2(_108_),
    .B1(_109_),
    .B2(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_110_));
 sky130_fd_sc_hd__xnor2_1 _411_ (.A(_154_),
    .B(_171_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_111_));
 sky130_fd_sc_hd__mux2i_1 _412_ (.A0(_009_),
    .A1(_111_),
    .S(net6),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_112_));
 sky130_fd_sc_hd__a21boi_0 _413_ (.A1(net4),
    .A2(_112_),
    .B1_N(_011_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_113_));
 sky130_fd_sc_hd__mux2i_1 _414_ (.A0(_110_),
    .A1(_113_),
    .S(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_114_));
 sky130_fd_sc_hd__a22o_1 _415_ (.A1(_104_),
    .A2(_107_),
    .B1(_114_),
    .B2(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_000_[11]));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _416_ (.A(_152_),
    .SLEEP(_159_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_115_));
 sky130_fd_sc_hd__nand2b_1 _417_ (.A_N(_115_),
    .B(_021_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_116_));
 sky130_fd_sc_hd__nand2_1 _418_ (.A(_152_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_117_));
 sky130_fd_sc_hd__o21ai_0 _419_ (.A1(_046_),
    .A2(_117_),
    .B1(_116_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_118_));
 sky130_fd_sc_hd__a21oi_1 _420_ (.A1(net2),
    .A2(_118_),
    .B1(_045_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_119_));
 sky130_fd_sc_hd__a21oi_1 _421_ (.A1(net8),
    .A2(_184_),
    .B1(_213_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_120_));
 sky130_fd_sc_hd__o21ai_0 _422_ (.A1(net9),
    .A2(_171_),
    .B1(_159_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_121_));
 sky130_fd_sc_hd__nand2b_1 _423_ (.A_N(net11),
    .B(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_122_));
 sky130_fd_sc_hd__a31oi_1 _424_ (.A1(net6),
    .A2(_203_),
    .A3(_035_),
    .B1(_201_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_123_));
 sky130_fd_sc_hd__lpflow_inputiso1p_1 _425_ (.A(_151_),
    .SLEEP(_123_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_124_));
 sky130_fd_sc_hd__nand2_1 _426_ (.A(_151_),
    .B(_120_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_125_));
 sky130_fd_sc_hd__a21oi_1 _427_ (.A1(_124_),
    .A2(_125_),
    .B1(_152_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_126_));
 sky130_fd_sc_hd__a211oi_1 _428_ (.A1(net8),
    .A2(_183_),
    .B1(_051_),
    .C1(net1),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_127_));
 sky130_fd_sc_hd__a31oi_1 _429_ (.A1(net1),
    .A2(_121_),
    .A3(_122_),
    .B1(_127_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_128_));
 sky130_fd_sc_hd__o21ai_0 _430_ (.A1(net3),
    .A2(_128_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_129_));
 sky130_fd_sc_hd__o22ai_1 _431_ (.A1(address[6]),
    .A2(_119_),
    .B1(_126_),
    .B2(_129_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[12]));
 sky130_fd_sc_hd__a21oi_1 _432_ (.A1(_047_),
    .A2(_115_),
    .B1(_060_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_130_));
 sky130_fd_sc_hd__and3_1 _433_ (.A(address[1]),
    .B(net10),
    .C(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_131_));
 sky130_fd_sc_hd__nand3_1 _434_ (.A(address[1]),
    .B(net10),
    .C(net7),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_132_));
 sky130_fd_sc_hd__o21ai_0 _435_ (.A1(_199_),
    .A2(_131_),
    .B1(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_133_));
 sky130_fd_sc_hd__a21oi_1 _436_ (.A1(_064_),
    .A2(_133_),
    .B1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_134_));
 sky130_fd_sc_hd__o21ai_0 _437_ (.A1(net8),
    .A2(address[0]),
    .B1(_050_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_135_));
 sky130_fd_sc_hd__nand3b_1 _438_ (.A_N(_039_),
    .B(_135_),
    .C(net3),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_136_));
 sky130_fd_sc_hd__o311a_1 _439_ (.A1(net4),
    .A2(_210_),
    .A3(_027_),
    .B1(_136_),
    .C1(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(_137_));
 sky130_fd_sc_hd__o21ai_0 _440_ (.A1(_134_),
    .A2(_137_),
    .B1(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_138_));
 sky130_fd_sc_hd__o21ai_0 _441_ (.A1(address[6]),
    .A2(_130_),
    .B1(_138_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[13]));
 sky130_fd_sc_hd__nand2_1 _442_ (.A(net3),
    .B(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_139_));
 sky130_fd_sc_hd__nand3_1 _443_ (.A(net3),
    .B(_065_),
    .C(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_140_));
 sky130_fd_sc_hd__o21ai_0 _444_ (.A1(_046_),
    .A2(_131_),
    .B1(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_141_));
 sky130_fd_sc_hd__o21ai_0 _445_ (.A1(net3),
    .A2(net7),
    .B1(_141_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_142_));
 sky130_fd_sc_hd__a22oi_1 _446_ (.A1(_074_),
    .A2(_140_),
    .B1(_142_),
    .B2(net2),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_143_));
 sky130_fd_sc_hd__mux2i_1 _447_ (.A0(_047_),
    .A1(_143_),
    .S(address[6]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_000_[14]));
 sky130_fd_sc_hd__nor2_1 _448_ (.A(_152_),
    .B(_132_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_144_));
 sky130_fd_sc_hd__nand3_1 _449_ (.A(address[6]),
    .B(net2),
    .C(_144_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_001_));
 sky130_fd_sc_hd__nor2_1 _450_ (.A(_152_),
    .B(_071_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_145_));
 sky130_fd_sc_hd__o21ai_0 _451_ (.A1(_073_),
    .A2(_145_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_146_));
 sky130_fd_sc_hd__a21oi_1 _452_ (.A1(net2),
    .A2(_139_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_147_));
 sky130_fd_sc_hd__nand2_1 _453_ (.A(_146_),
    .B(_147_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_002_));
 sky130_fd_sc_hd__a21oi_1 _454_ (.A1(net2),
    .A2(_144_),
    .B1(_150_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_148_));
 sky130_fd_sc_hd__o21ai_0 _455_ (.A1(net2),
    .A2(_145_),
    .B1(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_003_));
 sky130_fd_sc_hd__o21ai_0 _456_ (.A1(_073_),
    .A2(_144_),
    .B1(_151_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_149_));
 sky130_fd_sc_hd__nand2_1 _457_ (.A(_147_),
    .B(_149_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_004_));
 sky130_fd_sc_hd__o21ai_0 _458_ (.A1(net2),
    .A2(_144_),
    .B1(_148_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Y(_005_));
 sky130_fd_sc_hd__dfxtp_1 _459_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_001_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[8]));
 sky130_fd_sc_hd__dfxtp_1 _460_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_002_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[6]));
 sky130_fd_sc_hd__dfxtp_1 _461_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_003_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[7]));
 sky130_fd_sc_hd__dfxtp_1 _462_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_004_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[22]));
 sky130_fd_sc_hd__dfxtp_1 _463_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_005_),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[23]));
 sky130_fd_sc_hd__dfxtp_1 _464_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[0]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[0]));
 sky130_fd_sc_hd__dfxtp_1 _465_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[1]));
 sky130_fd_sc_hd__dfxtp_1 _466_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[2]));
 sky130_fd_sc_hd__dfxtp_1 _467_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[3]));
 sky130_fd_sc_hd__dfxtp_1 _468_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[4]));
 sky130_fd_sc_hd__dfxtp_1 _469_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[5]));
 sky130_fd_sc_hd__dfxtp_1 _470_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[9]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[16]));
 sky130_fd_sc_hd__dfxtp_1 _471_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[10]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[17]));
 sky130_fd_sc_hd__dfxtp_1 _472_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[11]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[18]));
 sky130_fd_sc_hd__dfxtp_1 _473_ (.CLK(clknet_1_0__leaf_sys_clk),
    .D(_000_[12]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[19]));
 sky130_fd_sc_hd__dfxtp_1 _474_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[13]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[20]));
 sky130_fd_sc_hd__dfxtp_1 _475_ (.CLK(clknet_1_1__leaf_sys_clk),
    .D(_000_[14]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .Q(data[21]));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_0_sys_clk (.A(sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_0_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_0__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_0__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkbuf_1_1__f_sys_clk (.A(clknet_0_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(clknet_1_1__leaf_sys_clk));
 sky130_fd_sc_hd__clkbuf_4 clkload0 (.A(clknet_1_0__leaf_sys_clk),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout1 (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net1));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout10 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net10));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout11 (.A(address[1]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net11));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout2 (.A(address[5]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net2));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout3 (.A(net4),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net3));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout4 (.A(address[4]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net4));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout5 (.A(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net5));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout6 (.A(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net6));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout7 (.A(net8),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net7));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout8 (.A(address[3]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net8));
 sky130_fd_sc_hd__clkdlybuf4s50_1 fanout9 (.A(address[2]),
    .VGND(VSS),
    .VNB(VSS),
    .VPB(VDD),
    .VPWR(VDD),
    .X(net9));
 assign data[24] = data[8];
 assign data[10] = one_;
 assign data[11] = one_;
 assign data[12] = one_;
 assign data[13] = one_;
 assign data[14] = one_;
 assign data[15] = one_;
 assign data[25] = one_;
 assign data[26] = one_;
 assign data[27] = one_;
 assign data[28] = one_;
 assign data[29] = one_;
 assign data[30] = one_;
 assign data[31] = one_;
 assign data[9] = one_;
endmodule
