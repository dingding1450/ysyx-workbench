module EX(
   input wire [31:0] rs1_i,
   input wire [31:0] rs2_i,
   input wire wreg_i,
   input wire [4:0] wd_i,
   input  wire [31:0] link_i,
   input wire [1:0] alu_op_i,//搞个这个选择器

   output wire [31:0] wdata_i,
   output wire [4:0] wd_o_i
  
 
);
wire  add;
wire  jal;
assign add = (alu_op_i[0] == 1'b1 );
assign jal = (alu_op_i[1] == 1'b1 ); 

assign wdata_i = add ?rs1_i + rs2_i:
                 jal ?link_i:
				 32'h0;
assign wd_o_i = wreg_i?wd_i:5'h0;
// always @(*) begin
// 	if(jal)begin
// 		$display("======= EX Debug ======");
// 		$display("  wdata_i  = 0x%08x",wdata_i);
// 		$display("  wd_o_i   = %b",wd_o_i);
// 		$display("=======================");
// 	end
// end

endmodule






