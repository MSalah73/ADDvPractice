module flags(input logic [4:0] wb,rb,rg_sync,wg_sync,output logic af,ae);
function automatic logic [4:0] decode(input logic [4:0] g);
decode[4]=g[4];
for(int i=3;i>=0;i--) decode[i]=decode[i+1]^g[i];
endfunction
wire [4:0] used_w,used_r;
assign used_w=wb-decode(rg_sync);
assign used_r=decode(wg_sync)-rb;
assign af=used_w>=12;
assign ae=used_r<=4;
endmodule
