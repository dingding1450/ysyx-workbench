
module ps2_keyboard(
    input clk,
    input resetn,
    input ps2_clk,
    input ps2_data,
    output reg [7:0] scancode,   // 输出扫描码
    output reg scancode_valid    // 扫描码有效标志
);
    reg [9:0] buffer;//十位缓冲区
    reg [3:0] count;
    reg [2:0] ps2_clk_sync;

    always @(posedge clk) begin
        ps2_clk_sync <= {ps2_clk_sync[1:0], ps2_clk};
    end

    wire sampling = ps2_clk_sync[2] & ~ps2_clk_sync[1];  // 下降沿采样

    always @(posedge clk) begin
        if (!resetn) begin //复位时初始化
            count <= 0;
            scancode_valid <= 0;
        end else begin
            scancode_valid <= 0;  // 默认无效
            if (sampling) begin
                if (count == 4'd10) begin
                    if (buffer[0] == 0 && ps2_data && ^buffer[9:1]) begin  // 校验通过
                        scancode <= buffer[8:1];  // 输出扫描码，提取的为有效位数据位
                        scancode_valid <= 1;      // 标记有效
                        $display("Scancode Received: 0x%x", buffer[8:1]);
                    end
                    count <= 0; //归0，准备下一次
                end else begin
                    buffer[count] <= ps2_data;  //依次存储数据位
                    count <= count + 1; //计数器递增
                end
            end
        end
    end
endmodule
