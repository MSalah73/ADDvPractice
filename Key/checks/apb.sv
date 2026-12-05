module practice_tb;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,practice_tb); end
initial #10000 $fatal(1,"timeout");
bit clk,rst_n,done; wire ready,start; wire[7:0] rd,stride; int starts;
master bus(clk,ready,rd);
regs dut(clk,rst_n,bus.sel,bus.en,bus.wr,done,bus.addr,bus.wd,ready,start,rd,stride);
always #5 clk=~clk;
always @(posedge clk) if(start) starts++;
initial begin wait(start); repeat(5) @(negedge clk);done=1;end
initial begin repeat(2) @(negedge clk);rst_n=1;bus.launch();
if(!done || stride!==4 || starts!=1) $fatal(1,"APB");
$display("PASS apb"); $finish; end
endmodule
