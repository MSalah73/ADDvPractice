module regs(input logic clk,rst_n,sel,en,wr,done,input logic [7:0] addr,wd,output logic ready,start,output logic [7:0] rd,stride);
assign ready=sel && en;
assign rd=addr==2?{7'b0,done}:addr==3?stride:0;
always_ff @(posedge clk)
 if(!rst_n) begin stride<=0; start<=0; end
 else begin
 start<=ready && wr && addr==1 && wd[0];
 if(ready && wr && addr==3) stride<=wd;
 end
endmodule
