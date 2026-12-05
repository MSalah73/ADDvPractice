module fifo_check(input logic wc,rc,rst_n,wi,ri,full,empty,input logic [7:0] wd,rd);
logic [7:0] q[$],expected;
always @(negedge rst_n) q.delete();
always @(posedge wc) if(rst_n && wi && !full) q.push_back(wd);
always @(posedge rc) if(rst_n && ri && !empty) begin
 if(!q.size()) $error("unexpected read");
 else begin expected=q.pop_front(); if(rd!==expected) $error("FIFO mismatch"); end
end
endmodule
