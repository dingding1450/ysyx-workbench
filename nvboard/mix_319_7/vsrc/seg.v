
module seg(
  input clk,
  input rst, 
  input [7:0] count,
  input [7:0] scancode,
  input [7:0] ascii_code,
  output reg [7:0] seg0,  
  output reg [7:0] seg1,
  output reg [7:0] seg2,
  output reg [7:0] seg3,
  output reg [7:0] seg6,
  output reg [7:0] seg7
   
   
);


always @(posedge clk or negedge rst) begin
    case (scancode[3:0])
        4'h0: seg0 = 8'b00000010; // 0
        4'h1: seg0 = 8'b10011110; // 1
        4'h2: seg0 = 8'b00100100; // 2
        4'h3: seg0 = 8'b00001100; // 3
        4'h4: seg0 = 8'b10011000; // 4
        4'h5: seg0 = 8'b01001000; // 5
        4'h6: seg0 = 8'b01000000; // 6
        4'h7: seg0 = 8'b00011110; // 7
        4'h8: seg0 = 8'b00000000; // 8
        4'h9: seg0 = 8'b00001000; // 9
        4'hA: seg0 = 8'b00010000; // A
        4'hB: seg0 = 8'b11000000; // b
        4'hC: seg0 = 8'b01100010; // C
        4'hD: seg0 = 8'b10000100; // d
        4'hE: seg0 = 8'b01100000; // E
        4'hF: seg0 = 8'b01110000; // F
        default: seg0 = 8'b00000010; // 0i
     
    endcase
   
end

always @(posedge clk or negedge rst) begin
    case (scancode[7:4])
        4'h0: seg1 = 8'b00000010; // 0
        4'h1: seg1 = 8'b10011110; // 1
        4'h2: seg1 = 8'b00100100; // 2
        4'h3: seg1 = 8'b00001100; // 3
        4'h4: seg1 = 8'b10011000; // 4
        4'h5: seg1 = 8'b01001000; // 5
        4'h6: seg1 = 8'b01000000; // 6
        4'h7: seg1 = 8'b00011110; // 7
        4'h8: seg1 = 8'b00000000; // 8
        4'h9: seg1 = 8'b00001000; // 9
        4'hA: seg1 = 8'b00010000; // A
        4'hB: seg1 = 8'b11000000; // b
        4'hC: seg1 = 8'b01100010; // C
        4'hD: seg1 = 8'b10000100; // d
        4'hE: seg1 = 8'b01100000; // E
        4'hF: seg1 = 8'b01110000; // F
        default: seg1 = 8'b00000010; // 0i
     
    endcase
  
end

always @(posedge clk or negedge rst )begin
    case (ascii_code[3:0])
        4'h0: seg2 = 8'b00000010; // 0
        4'h1: seg2 = 8'b10011110; // 1
        4'h2: seg2 = 8'b00100100; // 2
        4'h3: seg2 = 8'b00001100; // 3
        4'h4: seg2 = 8'b10011000; // 4
        4'h5: seg2 = 8'b01001000; // 5
        4'h6: seg2 = 8'b01000000; // 6
        4'h7: seg2 = 8'b00011110; // 7
        4'h8: seg2 = 8'b00000000; // 8
        4'h9: seg2 = 8'b00001000; // 9
        4'hA: seg2 = 8'b00010000; // A
        4'hB: seg2 = 8'b11000000; // b
        4'hC: seg2 = 8'b01100010; // C
        4'hD: seg2 = 8'b10000100; // d
        4'hE: seg2 = 8'b01100000; // E
        4'hF: seg2 = 8'b01110000; // F
        default: seg2 = 8'b00000010; // 0i
     
    endcase
end
always @(posedge clk or negedge rst )begin
    case (ascii_code[7:4])
        4'h0: seg3 = 8'b00000010; // 0
        4'h1: seg3 = 8'b10011110; // 1
        4'h2: seg3 = 8'b00100100; // 2
        4'h3: seg3 = 8'b00001100; // 3
        4'h4: seg3 = 8'b10011000; // 4
        4'h5: seg3 = 8'b01001000; // 5
        4'h6: seg3 = 8'b01000000; // 6
        4'h7: seg3 = 8'b00011110; // 7
        4'h8: seg3 = 8'b00000000; // 8
        4'h9: seg3 = 8'b00001000; // 9
        4'hA: seg3 = 8'b00010000; // A
        4'hB: seg3 = 8'b11000000; // b
        4'hC: seg3 = 8'b01100010; // C
        4'hD: seg3 = 8'b10000100; // d
        4'hE: seg3 = 8'b01100000; // E
        4'hF: seg3 = 8'b01110000; // F
        default: seg3 = 8'b00000010; // 0i
     
    endcase
   
end
/*
    always@(posedge clk or negedge rst) begin
	case(count[7:0])
	8'h0: seg6 = 8'b00000010;
	8'h1: seg6 = 8'b10011110;
	8'h2: seg6 = 8'b00100100;
	8'h3: seg6 = 8'b00001100;
	8'h4: seg6 = 8'b10011000;
	8'h5: seg6 = 8'b01001000;
	8'h6: seg6 = 8'b01000000;
	8'h7: seg6 = 8'b00011110;
	8'h8: seg6 = 8'b00000000;
	8'h9: seg6 = 8'b00001000;
    
	default: seg6 = 8'b00000010;
	endcase
end
    always@(posedge clk or negedge rst) begin
	case(count[15:8])
	8'h0: seg7 = 8'b00000010;
	8'h1: seg7 = 8'b10011110;
	8'h2: seg7 = 8'b00100100;
	8'h3: seg7 = 8'b00001100;
	8'h4: seg7 = 8'b10011000;
	8'h5: seg7 = 8'b01001000;
	8'h6: seg7 = 8'b01000000;
	8'h7: seg7 = 8'b00011110;
	8'h8: seg7 = 8'b00000000;
	8'h9: seg7 = 8'b00001000;
    
	default: seg7 = 8'b00000010;
    endcase
end
 */
/*
 always@(posedge clk or negedge rst) begin
	case(count[3:0])
	4'h0: seg6 = 8'b00000010;
	4'h1: seg6 = 8'b10011110;
	4'h2: seg6 = 8'b00100100;
	4'h3: seg6 = 8'b00001100;
	4'h4: seg6 = 8'b10011000;
	4'h5: seg6 = 8'b01001000;
	4'h6: seg6 = 8'b01000000;
	4'h7: seg6 = 8'b00011110;
	4'h8: seg6 = 8'b00000000;
	4'h9: seg6 = 8'b00001000;
    4'hA: seg3 = 8'b00010000; // A
    4'hB: seg3 = 8'b11000000; // b
    4'hC: seg3 = 8'b01100010; // C
    4'hD: seg3 = 8'b10000100; // d
    4'hE: seg3 = 8'b01100000; // E
    4'hF: seg3 = 8'b01110000; // F
	default: seg6 = 8'b00000010;
	endcase
end
    always@(posedge clk or negedge rst) begin
	case(count[7:4])
	4'h0: seg7 = 8'b00000010;
	4'h1: seg7 = 8'b10011110;
	4'h2: seg7 = 8'b00100100;
	4'h3: seg7 = 8'b00001100;
	4'h4: seg7 = 8'b10011000;
	4'h5: seg7 = 8'b01001000;
	4'h6: seg7 = 8'b01000000;
	4'h7: seg7 = 8'b00011110;
	4'h8: seg7 = 8'b00000000;
	4'h9: seg7 = 8'b00001000;
    4'hA: seg3 = 8'b00010000; // A
    4'hB: seg3 = 8'b11000000; // b
    4'hC: seg3 = 8'b01100010; // C
    4'hD: seg3 = 8'b10000100; // d
    4'hE: seg3 = 8'b01100000; // E
    4'hF: seg3 = 8'b01110000; // F
	default: seg7 = 8'b00000010;
    endcase
    end

*/

always@(posedge clk or negedge rst) begin
	case(count[3:0])
	4'd0: seg6 = 8'b00000010;
	4'd1: seg6 = 8'b10011110;
	4'd2: seg6 = 8'b00100100;
	4'd3: seg6 = 8'b00001100;
	4'd4: seg6 = 8'b10011000;
	4'd5: seg6 = 8'b01001000;
	4'd6: seg6 = 8'b01000000;
	4'd7: seg6 = 8'b00011110;
	4'd8: seg6 = 8'b00000000;
	4'd9: seg6 = 8'b00001000;
   
	default: seg6 = 8'b00000010;
	endcase
end
    always@(posedge clk or negedge rst) begin
	case(count[7:4])
	4'd0: seg7 = 8'b00000010;
	4'd1: seg7 = 8'b10011110;
	4'd2: seg7 = 8'b00100100;
	4'd3: seg7 = 8'b00001100;
	4'd4: seg7 = 8'b10011000;
	4'd5: seg7 = 8'b01001000;
	4'd6: seg7 = 8'b01000000;
	4'd7: seg7 = 8'b00011110;
	4'd8: seg7 = 8'b00000000;
	4'd9: seg7 = 8'b00001000;
    
	default: seg7 = 8'b00000010;
    endcase
    end



 endmodule
