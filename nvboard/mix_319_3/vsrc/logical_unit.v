module logical_unit (
    input [3:0] A,
    input [3:0] B,
    input [1:0] func,
    output reg [3:0] result
);

    always @(*) begin
        case (func)
            2'b00: result = ~A ;
            2'b01: result = A & B;
            2'b10: result = A | B;
            2'b11: result = ~(A & B); // Assuming this is the intended operation
            default: 
          result = 4'b0; 

        endcase
    end

endmodule
