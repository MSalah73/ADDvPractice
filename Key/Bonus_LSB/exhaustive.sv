module exhaustive;
initial begin $dumpfile("waves.vcd"); $dumpvars(0,exhaustive); end
bit clk,rst,en,a,b; wire mark,y;
serialalu dut(clk,rst,en,a,b,mark,y);
always #5 clk=~clk;
localparam bit LSB=1;
localparam bit SAT=0;
initial begin
 repeat(2) @(negedge clk); rst=1;
 for(int x=0;x<4;x++) for(int z=0;z<4;z++) begin
  int want;
  want=x+z; if(SAT && want>5) want=5;
  for(int k=0;k<(SAT?6:5);k++) begin
   en=k==0; a=k<2?x[LSB?k:1-k]:0; b=k<2?z[LSB?k:1-k]:0;
   @(negedge clk);
   if(mark!==(k==2)) $fatal(1,"marker A=%0d B=%0d cycle=%0d",x,z,k+1);
   if(k>=2 && k<5 && y!==want[LSB?k-2:4-k]) $fatal(1,"data A=%0d B=%0d cycle=%0d",x,z,k+1);
  end
 end
 $display("PASS all 16 pairs"); $finish;
end
endmodule
