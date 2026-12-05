module tiles(input logic [2:0] row,col,input logic [7:0] lo,hi,output logic [1:0] quadrant,output logic [8:0] total);
assign quadrant={row[2],col[2]};
assign total={1'b0,lo}+{1'b0,hi};
endmodule
