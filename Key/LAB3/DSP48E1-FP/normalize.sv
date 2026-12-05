module normalize(input logic [7:0] a,b,output logic [7:0] y,output logic exc);
logic [9:0] p; integer e;
always_comb begin
p={1'b1,a[3:0]}*{1'b1,b[3:0]};
e=int'(a[6:4])+int'(b[6:4])-3+int'(p[9]);
exc=e<1 || e>6;
y=exc?8'b0:{a[7]^b[7],e[2:0],(p[9]?p[8:5]:p[7:4])};
end
endmodule
