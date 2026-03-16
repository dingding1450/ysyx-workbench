module top (
    input [7:0] SW,  
    input clk,
    input rst,
    output reg [2:0] Y,  // 3 位输出
    output reg [3:0] LED, // 用于显示 8-3 编码输出
    output reg [6:0] HEX0  // 七段数码管输出
);

// 根据输入的 SW7-SW0 来进行 8-3 编码
always @ (SW) begin
    // 选择高 3 位作为输入，进行 8-3 编码
    case (SW[7:5])  // 只关心 SW7-SW5（高 3 位）
        3'b000: Y = 3'b000;  // SW7-SW5 为 000 时，Y = 000
        3'b001: Y = 3'b001;  // SW7-SW5 为 001 时，Y = 001
        3'b010: Y = 3'b010;  // SW7-SW5 为 010 时，Y = 010
        3'b011: Y = 3'b011;  // SW7-SW5 为 011 时，Y = 011
        3'b100: Y = 3'b100;  // SW7-SW5 为 100 时，Y = 100
        3'b101: Y = 3'b101;  // SW7-SW5 为 101 时，Y = 101
        3'b110: Y = 3'b110;  // SW7-SW5 为 110 时，Y = 110
        3'b111: Y = 3'b111;  // SW7-SW5 为 111 时，Y = 111
        default: Y = 3'b000;  // 默认值，防止出现不期望的情况
    endcase
end

// LED 控制，显示 8-3 编码输出
always @ (Y) begin
    case (Y)
        3'b000: LED = 4'b0001;  // 显示 000 对应 LED2
        3'b001: LED = 4'b0010;  // 显示 001 对应 LED1
        3'b010: LED = 4'b0100;  // 显示 010 对应 LED0
        3'b011: LED = 4'b1000;  // 显示 011 对应 LED3
        3'b100: LED = 4'b0011;  // 显示 100 对应 LED2 和 LED1
        3'b101: LED = 4'b0101;  // 显示 101 对应 LED0 和 LED3
        3'b110: LED = 4'b0110;  // 显示 110 对应 LED0 和 LED1
        3'b111: LED = 4'b1111;  // 显示 111 对应所有 LED
        default: LED = 4'b0000;  // 默认值，防止出现不期望的情况
    endcase
end

// 七段数码管显示，显示编码结果
always @ (Y) begin
    case (Y)
        3'b000: HEX0 = 7'b1111110; // 显示 0
        3'b001: HEX0 = 7'b0110000; // 显示 1
        3'b010: HEX0 = 7'b1101101; // 显示 2
        3'b011: HEX0 = 7'b1111001; // 显示 3
        3'b100: HEX0 = 7'b0110011; // 显示 4
        3'b101: HEX0 = 7'b1011011; // 显示 5
        3'b110: HEX0 = 7'b1011111; // 显示 6
        3'b111: HEX0 = 7'b1110000; // 显示 7
        default: HEX0 = 7'b0000000; // 默认值
    endcase
end

endmodule
