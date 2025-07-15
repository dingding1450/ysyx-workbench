/* verilator lint_off UNUSEDSIGNAL */
import "DPI-C" function void exit_erbreak();
module ID(
  input wire clk,

  input wire [31:0] pc_id,
  input wire [31:0] inst_id,

  //输入的是对应的寄存器的符号的值
  input wire[31:0] regfile1_data_i,
  input wire [31:0] regfile2_data_i,
 //这里我的是寄存器对应的值，不是寄存器的号码 
  output wire [31:0] rs1_id,
  output wire [31:0] rs2_id,


  // //进行的大类型和小类型
  // output wire  [2:0] alusel_id, 
  // output wire  [7:0] aluop_id,

  //对应的目的寄存器和是否要写入目的寄存器
  output wire      wreg_id, 
  output wire  [4:0] wd_id,

// //这些针对的为寄存器  
  
//   output wire   regfile1_read_o,
//   output wire   regfile2_read_o,
 output wire  [4:0] regfile1_addr_o,
 output wire  [4:0] regfile2_addr_o
  

);

wire     src2_is_imm;
wire     inst_addi;
wire     inst_ebreak;
wire [6:0] op_6_0;
wire [2:0] funct3_op_14_12;
wire [6:0] op_25_31 ;
wire [4:0] rd;
wire [31:0] rd_id;
wire [4:0] rs1;
wire [4:0] rs2;
wire [11:0] imm;

// wire [63:0] rs2_d;
wire [127:0] op_6_0_d;
wire [127:0] op_25_31_d;
wire [7:0] funct3_op_14_12_d;
wire I_addi_inst;
wire [31:0] imm_sext ;


assign  op_6_0 = inst_id[6:0];
assign  funct3_op_14_12 = inst_id[14:12];
assign  op_25_31 = inst_id[31:25];


assign  rd = inst_id[11:7];
assign  rs1 = inst_id[19:15];
assign  rs2 = inst_id[24:20];
assign  imm = inst_id[31:20];
assign imm_sext= {{20{imm[11]}},imm};
assign regfile1_addr_o = rs1;
assign regfile2_addr_o = rs2;



decoder_7_128 u_decoder_7_128(
  .in(op_6_0),
  .co(op_6_0_d)
);
//这里可以不用浪费
decoder_7_128 X_decoder_7_128(
  .in 	(op_25_31  ),
  .co 	( op_25_31_d)
);



// decoder_6_64 u_decoder_6_64(
//   .in 	(rs2  ),
//   .co 	( rs2_d )
// );


decoder_3_8 u_decoder_3_8(
  .in(funct3_op_14_12),
  .co(funct3_op_14_12_d)
);



assign inst_addi = op_6_0_d[7'h13] & funct3_op_14_12_d[3'h0];
// assign inst_ebreak = op_6_0_d[7'h73] & funct3_op_14_12_d[3'h00] & rs2_d[6'h0] & op_25_31_d[7'h0];
//这里采用这种独热译码感觉有点浪费资源

assign inst_ebreak = (inst_id == 32'h00100073);
always @(posedge clk) begin
  if(inst_ebreak)begin
    
  
    exit_erbreak();
  end
  
end

assign rs1_id  = regfile1_data_i; 



//来选择控制信号（立即数）
assign src2_is_imm = inst_addi;//即数选择信号，决定第二个操作数是不是立即数

assign rs2_id = src2_is_imm?imm_sext:regfile2_data_i;
assign wreg_id = inst_addi;
assign rd_id = rs1_id + rs2_id;
assign wd_id = rd;

// always @(posedge clk) begin
//   if()
// end


//寄存器的返回
// regfile u_regfile(
//     .clk(clk),
//     .raddr1(rs1),
//     .rdata1(rs1_id),
//     .raddr2(rs2),
//     .rdata2(rs2_id),
//     .we(wreg_id),
//     .waddr(wd_id),
//     .wdata(rd_id)


// );
















endmodule
