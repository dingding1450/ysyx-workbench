module EX(
   input wire [31:0] rs1_i,
   input wire [31:0] rs2_i,
   input wire wreg_i,
   input wire [4:0] wd_i,
   input  wire [31:0] link_i,
   input wire [15:0] alu_op_i,//搞个这个选择器
   input wire [31:0] lw_data_result,
   input wire [31:0] lh_data_result,
   input wire [31:0] lhu_data_result,
   input wire [31:0] lb_data_result,
   input wire [31:0] lbu_data_result,
   output wire [31:0] wdata_i,
   input wire        csr_en_i,
   input wire [31:0] csr_rdata_i,

   output wire [4:0] wd_o_i
  
 
);
wire  add;
wire  jal;
wire  lw;
wire sub;
wire sltiu;
wire srai;
wire and_op;//and是verilog的保留字符不能用and这些作变量会起冲突
wire or_op;
wire xor_op;
wire sll;
wire srl;
wire slt;
wire lh;
wire lhu;
wire lb;
wire lbu;

assign add = (alu_op_i[0] == 1'b1 );
assign jal = (alu_op_i[1] == 1'b1 ); 
assign lw  = (alu_op_i[2] == 1'b1 );
assign sub = (alu_op_i[3] == 1'b1 );
assign sltiu = (alu_op_i[4] == 1'b1);
assign srai = (alu_op_i[5] == 1'b1);
assign and_op  =(alu_op_i[6] == 1'b1 );
assign or_op = (alu_op_i[7] == 1'b1 );
assign xor_op = (alu_op_i[8] == 1'b1);
assign sll = (alu_op_i[9] == 1'b1 );
assign srl = (alu_op_i[10] == 1'b1 );
assign slt = (alu_op_i[11] == 1'b1 );
assign lh = (alu_op_i[12] == 1'b1 );
assign lhu = (alu_op_i[13] == 1'b1);
assign lb = (alu_op_i[14] == 1'b1 );
assign lbu = (alu_op_i[15] == 1'b1);

wire [31:0] and_ex;
assign and_ex = rs1_i & rs2_i;

wire [31:0] or_ex;
assign or_ex = rs1_i | rs2_i;

wire [31:0] xor_ex;
assign xor_ex = rs1_i ^ rs2_i;

wire [31:0] sll_ex;
assign sll_ex = rs1_i << rs2_i[4:0];

wire [31:0] srl_ex;
assign srl_ex = rs1_i >> rs2_i[4:0];

wire signed [31:0] rs1_s = rs1_i;       // 提前声明为有符号
wire [31:0] srai_res     = rs1_s >>> rs2_i[4:0];  // 然后对有符号变量做 >>>

wire [31:0] sltu_ex;
assign sltu_ex = (rs1_i < rs2_i) ? 32'd1:32'd0;

wire [31:0] slt_ex;
//wire signed [31:0] rs1_s = rs1_i;
wire signed [31:0] rs2_s = rs2_i;
assign slt_ex = (rs1_s < rs2_s) ? 32'd1 : 32'd0;

assign wdata_i = csr_en_i ? csr_rdata_i :
                 lw  ? lw_data_result:
                 lh  ? lh_data_result:
				 lhu ? lhu_data_result:
				 lb  ? lb_data_result :
				 lbu ? lbu_data_result :
                 jal ? link_i:
                 add ? rs1_i  + rs2_i :
				 sub ? rs1_i - rs2_i:
				 sltiu ? sltu_ex:	
				 srai ?  srai_res :
				 and_op  ?  and_ex: 
				 or_op ? or_ex:
				 xor_op ? xor_ex:
				 sll  ? sll_ex:
				 srl ? srl_ex:
				 slt ? slt_ex:
				 32'h0;
assign wd_o_i = wreg_i?wd_i:5'h0;
endmodule






