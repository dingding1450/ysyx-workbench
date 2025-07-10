module EX(
   input wire [31:0] rs1_i,
   input wire [31:0] rs2_i,
   input wire wreg_i,
   input wire [4:0] wd_i,

   output wire [31:0] wdata_i,
   output wire [4:0] wd_o_i


);

assign wdata_i = rs1_i + rs2_i;
assign wd_o_i = wreg_i?wd_i:5'h0;


endmodule






