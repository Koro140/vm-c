#include <stdio.h>
#include <stdlib.h>

#define MAX_STACK_SIZE 1024

typedef enum {
	INST_POP,
	INST_PUSH,
	INST_ADD,
	INST_PRINT,
}Inst_Type;

typedef struct{
	Inst_Type type;
	int value;
}Inst;

typedef struct {
	Inst* instructions;
	int instruction_count;

	int* stack;
	int stack_size;
}Machine;

#define DEF_INST_PUSH(x) {.type = INST_PUSH, .value = x}
#define DEF_INST_POP() {.type = INST_POP}
#define DEF_INST_ADD() {.type = INST_ADD}
#define DEF_INST_PRINT() {.type = INST_PRINT}

Inst program[] = {
	DEF_INST_PUSH(12),
	DEF_INST_PUSH(15),
	DEF_INST_ADD(),
	DEF_INST_PUSH(15),
	DEF_INST_ADD(),
	DEF_INST_PRINT()
};

#define PROG_SIZE sizeof(program)/sizeof(program[0])

// TODO
Inst* read_instructions_file(const char* fileName) {
	FILE* file = fopen(fileName, "rb");

	fseek(file, 0, SEEK_END);
	int file_len = ftell(file);

	fseek(file, 0, SEEK_SET);
}

Machine* create_machine() {
	Machine* machine = malloc(sizeof(Machine));
	if (machine == NULL)
	{
		fprintf(stderr, "Can't allocate memory for machine .. aborting\n");
		exit(1);
	}
	machine->instructions = NULL;
	machine->instruction_count = 0;
	machine->stack = NULL;
	machine->stack_size = 0;

	machine->stack = malloc(sizeof(int) * MAX_STACK_SIZE);
	if (machine->stack == NULL)
	{
		fprintf(stderr, "Can't allocate memory for machine .. aborting\n");
		exit(1);
	}

	// TODO
	//machine->instructions = malloc(sizeof(int) * MAX_STACK_SIZE);
	machine->instructions = program;
	machine->instruction_count = PROG_SIZE;

	if (machine->stack == NULL)
	{
		fprintf(stderr, "Can't allocate memory for machine .. aborting\n");
		exit(1);
	}

	return machine;
}

void push(Machine* machine,int value) {
	if (machine->stack_size >= MAX_STACK_SIZE)
	{
		fprintf(stderr, "Stack overflow .. aborting\n");
		exit(1);
	}


	machine->stack[machine->stack_size++] = value;
}

int pop(Machine* machine) {
	if (machine->stack_size <= 0)
	{
		fprintf(stderr, "Stack underflow .. aborting\n");
		exit(1);
	}

	return machine->stack[--machine->stack_size];
}

void add(Machine* machine) {
	int a = pop(machine);
	int b = pop(machine);

	push(machine, a + b);
}

void print(Machine* machine) {
	int a = pop(machine);
	printf("%d", a);
}

int main() {
	Machine* machine = create_machine();

	for (int ip = 0; ip < machine->instruction_count; ip++)
	{
		switch (machine->instructions[ip].type)
		{
		case INST_POP:
			pop(machine);
			break;
		case INST_PUSH:
			push(machine, machine->instructions[ip].value);
			break;
		case INST_ADD:
			add(machine);
			break;
		case INST_PRINT:
			print(machine);
			break;
		default:
			break;
		}
	}
}