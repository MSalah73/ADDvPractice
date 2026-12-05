// A transaction carries two 2-bit operands and a 3-bit result field.
class serialalu_transaction extends uvm_sequence_item;
	rand bit [1:0] operand_a;
	rand bit [1:0] operand_b;
	bit [2:0] result;

	function new(string name = "");
		super.new(name);
	endfunction: new

	`uvm_object_utils_begin(serialalu_transaction)
		`uvm_field_int(operand_a, UVM_ALL_ON)
		`uvm_field_int(operand_b, UVM_ALL_ON)
		`uvm_field_int(result, UVM_ALL_ON)
	`uvm_object_utils_end
endclass: serialalu_transaction

class serialalu_sequence extends uvm_sequence#(serialalu_transaction);
	`uvm_object_utils(serialalu_sequence)

	function new(string name = "");
		super.new(name);
	endfunction: new

	task body();
		serialalu_transaction transaction;
		
		// Generate a batch of randomized operand pairs for the test.
		for(int i=0;i<16;i++) begin
		transaction = serialalu_transaction::type_id::create(
			.name("transaction"), .contxt(get_full_name()));

		start_item(transaction);
		if(i==0) begin
 if(!transaction.randomize() with {operand_a==3; operand_b==3;}) `uvm_fatal("RAND","directed")
end else begin
 if(!transaction.randomize() with {operand_a!=operand_b;}) `uvm_fatal("RAND","unequal")
end
		`uvm_info("serialalu_sequence",
			$sformatf("Operands: A=%0b B=%0b", transaction.operand_a, transaction.operand_b),
			UVM_MEDIUM)
		`uvm_info("serialalu_sequence", transaction.sprint(), UVM_HIGH)
		finish_item(transaction);
		end
	endtask: body
endclass: serialalu_sequence

