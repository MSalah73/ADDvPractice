interface master(input logic clk,ready,input logic [7:0] rd);
bit sel,en,wr; bit[7:0] addr,wd;
task automatic transfer(input bit w,input byte ad,data,output logic[7:0] val);
// TODO Q41a — Drive APB and poll
endtask
task automatic launch();
logic [7:0] v;
// TODO Q41b — Drive APB and poll
endtask
endinterface
