module hazard(input logic [4:0] rsD,rtD,rdD,rdE,destE,destM,destW,
input logic mulD,loadE,writeM,writeW,output logic stall,output logic [1:0] forwardC);
assign stall=loadE && destE!=0 && (destE==rsD || destE==rtD || (mulD && destE==rdD));
assign forwardC=(writeM && destM!=0 && destM==rdE)?2'b10:
                (writeW && destW!=0 && destW==rdE)?2'b01:2'b00;
endmodule
