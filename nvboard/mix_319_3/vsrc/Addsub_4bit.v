module Addsub_4bit (
    input [3:0] A,
    input [3:0] B,
    input   func,
    output [3:0] result,
    output overflow,
    output carry
);

    wire [3:0] B_adj = func ? ~B + 1 : B;
    wire [4:0] sum = {A[3], A} + { B_adj[3], B_adj};

    assign result = sum[3:0];
    assign carry = sum[4];;
    assign overflow = (A[3] == B_adj[3]) && (sum[3] != A[3]);

endmodule