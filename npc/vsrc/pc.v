module pc(
    input wire clk,
    input wire rst,
    output reg [31:0]addr_pc,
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
    if(valid == 1'b0)begin
        pc_i <= 32'h80000000;
    end
    else begin
        pc_i <= pc_i + 4;
        
    end
end



assign addr_pc = pc_i;
assign we_pc = valid;




endmodule

