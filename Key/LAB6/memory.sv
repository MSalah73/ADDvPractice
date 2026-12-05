module memory(input logic clk,ar,br,cv,input int unsigned aa,ba,ca,input logic [31:0] cd,output logic [31:0] ad,bd);
logic [31:0] A[int unsigned],B[int unsigned],C[int unsigned];
always_comb begin
 ad=(ar && A.exists(aa)!=0)?A[aa]:0;
 bd=(br && B.exists(ba)!=0)?B[ba]:0;
end
always @(posedge clk) if(cv) C[ca]=cd;
endmodule
