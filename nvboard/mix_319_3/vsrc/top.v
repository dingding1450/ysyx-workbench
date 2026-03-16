
module top(
    input [3:0] A,
    input [3:0] B,
    input [2:0] func,
    output reg [3:0] result
);

    wire [3:0] add_sub_result;
    wire [3:0] logical_result;
    wire [3:0] compare_result;
    wire add_carry;
    wire add_sub_overflow;
    wire out;
    
    Addsub_4bit Add (
        .A(A),
        .B(B),
        .func(func[0]),
        .result(add_sub_result),
        .carry(add_carry),
        .overflow(add_sub_overflow)
    );

    // Instantiate the logical_unit module
    logical_unit Logic (
        .A(A),
        .B(B),
        .func(func[1:0]),
        .result(logical_result)
    );

    // Instantiate the compare module
    compare Compare (
        .A(A),
        .B(B),
        
        .out(out)
    );

   always @(*) begin
        case (func)
            3'b000: result = add_sub_result;
            3'b001: result = add_sub_result;
            3'b010: result = logical_result;
            3'b011: result = logical_result;
            3'b100: result = logical_result;
            3'b101: result = logical_result;
            3'b110: result = compare_result;
            3'b111: result = compare_result;
            default: result = 4'b0000;
        endcase
    end







endmodule