interface master(input logic clk,ready,input logic [7:0] rd);
bit sel,en,wr; bit[7:0] addr,wd;
task automatic transfer(input bit w,input byte ad,data,output logic[7:0] val);
@(negedge clk); sel=1; en=0; wr=w; addr=ad; wd=data;
@(negedge clk); en=1;
do @(posedge clk); while(ready!==1'b1);
val=rd;
@(negedge clk); sel=0; en=0;
endtask
task automatic launch();
logic [7:0] v;
transfer(1,3,4,v); transfer(1,1,1,v);
repeat(32) begin transfer(0,2,0,v); if(v[0]===1'b1) return; end
$fatal(1,"done timeout");
endtask
endinterface
