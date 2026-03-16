module lfsr8(
    input clk,
    input rst_n,
    output reg [7:0] random_num
);

 wire feedback = random_num[7] ^ random_num[4] ^ random_num[3] ^ random_num[1] ^ random_num[0];
always @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
        random_num <= 8'b0000_0001; // 初始值避免全零
    end else begin
        random_num <= {feedback, random_num[7:1]}; // 右移并插入反馈
        // 强制规避全零状态
        if (random_num == 8'b0) random_num <= 8'b0000_0001;
        $display("random_num=%h", random_num);
    end
end
endmodule