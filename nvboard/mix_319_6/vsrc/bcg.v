
module bcg(
  input  [3:0] bin,       
  output reg [6:0] seg    
);
always @(*) begin
  case(bin)
  /*
    4'h0: seg =~7'b1111110; // 0
     
    4'h1: seg = ~7'b0110000; // 1
    
    4'h2: seg = ~7'b1101101; // 2
        
    4'h3: seg = ~7'b1111001; // 3

    4'h4: seg = ~7'b0110011; // 4

    4'h5: seg = ~7'b1011011; // 5

    4'h6: seg = ~7'b1011111; // 6

    4'h7: seg = ~7'b1110000; // 7

    4'h8: seg = ~7'b1111111; // 8

    4'h9: seg = ~7'b1111011; // 9

    4'hA: seg = ~7'b1110110; // A

    4'hB: seg = ~7'b1111111; // B 

    4'hC: seg = ~7'b1001110; // C

    4'hD: seg = ~7'b1111001; // D

    4'hE: seg = ~7'b1001111; // E


    4'hF: seg = ~7'b1000111; // F

    default: seg = ~7'b1111110;
   */
  4'h0: seg = 7'b0000001;  // ~7'h7E → 0  可能性是共阳极的原因,6
  4'h1: seg = 7'b1001111;  // ~7'h30 → 1
  4'h2: seg = 7'b0010010;  // ~7'h6D → 2
  4'h3: seg = 7'b0000110;  // ~7'h79 → 3
  4'h4: seg = 7'b1001100;  // ~7'h33 → 4
  4'h5: seg = 7'b0100100;  // ~7'h5B → 5
  4'h6: seg = 7'b0100000;  // ~7'h5F → 6
  4'h7: seg = 7'b0001111;  // ~7'h70 → 7
  4'h8: seg = 7'b0000000;  // ~7'h7F → 8
  4'h9: seg = 7'b0000100;  // ~7'h7B → 9
  4'hA: seg = 7'b0001000;  // ~7'h77 → A
  4'hB: seg = 7'b1110000;  // ~7'h1F → b
  4'hC: seg = 7'b0110001;  // ~7'h4E → C
  4'hD: seg = 7'b1000010;  // ~7'h3D → d
  4'hE: seg = 7'b0110000;  // ~7'h4F → E
  4'hF: seg = 7'b0111000;  // ~7'h47 → F
  default: seg = 7'b0000001;

  endcase
      $display("bcg: bin=%h → seg=%h (二进制: %07b)", bin, seg, seg);
end
endmodule
