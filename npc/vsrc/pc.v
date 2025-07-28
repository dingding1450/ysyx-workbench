module pc(
    input wire clk,
    input wire rst,
    output reg [31:0]addr_pc,
	// 新增 从我的id中↓↓↓
    input  wire        jump_en,         // = jump_en_o
    input  wire [31:0] jump_target,     // = jump_target_o
    // ↑↑↑
    output reg we_pc
);
reg [31:0] pc_i;


reg        valid;


always @(posedge clk) begin
    if (rst == 1'b1) begin
     valid <= 1'b0;
    end
    else begin
        valid <= 1'b1;
end
end

always @(posedge clk) begin
   if (valid == 1'b0) begin
  pc_i <= 32'h80000000;
 
  end
  else if (jump_en) begin
    pc_i <= jump_target;
	// $display(" =======在时序中的pc =====");
	// $display("at this time : jump_en = %d",jump_en);
	// $display("at this time : pc_i = 0x%08x\n",pc_i);
	// $display("at this time : jump_target = 0x%08x\n",jump_target);
    // $display(" ========================");
  end  
  else begin
  pc_i <= pc_i + 4;
  
 end
end

export "DPI-C" function get_pc;
function int get_pc();
  $display("[SV] get_pc() called, pc_i = %08x", addr_pc);
  get_pc = pc_i;
endfunction

always @(posedge clk) begin
  $display("[SV] clk↑ PC = 0x%08x valid = %b rst = %b", pc_i, valid, rst);
end

assign addr_pc = pc_i;
assign we_pc = valid;



/*
always @(*) begin
	if(jump_en)begin
		$display(" ========  在这个pc中单独摘开 ");
		$display(" jump_en = %d",jump_en);
	    $display(" pc_i = 0x%08x\n",pc_i);
	    $display(" jump_target = 0x%08x\n",jump_target);
		$display("===========================");
	end
end
*/
// always @(posedge clk) begin
//   $display("[CLK] jump_en_id=%b jump_target_o=%h PC=%h", jump_en, jump_target, addr_pc);
// end
endmodule

