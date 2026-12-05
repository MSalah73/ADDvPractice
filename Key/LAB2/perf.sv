module perf(input logic clk,rst,validW,perfW,flagW,input logic [31:0] normal,output logic [31:0] resultW);
logic [31:0] cycles,retired;
always_ff @(posedge clk)
 if(rst) begin cycles<=0; retired<=0; end
 else begin cycles<=cycles+1; if(validW) retired<=retired+1; end
assign resultW=perfW?(flagW?retired:cycles):normal;
endmodule
