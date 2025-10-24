#include <stdio.h>
#include <stdbool.h>
/* this enum typing allows us to set names to numbers to make magic numbers readable (great for switch statements)*/
typedef enum { /* enumerated actions*/
    PSH, 
    ADD,
    POP,
    SET,
    HLT
} InstructionSet;
typedef enum { /* enumerated registers*/
    A, B, C, D, E, F,
    NUM_OF_REGISTERS
};

const int program[] = { /* automated use of Virtual Machine (more used as debugging tool)*/
    PSH, 5,
    PSH, 6,
    ADD,
    POP,
    HLT,
};

bool running = true;
int ip = 0;
int sp = -1;
int stack[256];

int fetch() {
    return program[ip];
}
void eval(int instr){
    switch (instr){
        case PSH:
            sp++;
            stack[sp] = program[++ip];
            break;
        case POP:
            int val_popped = stack[sp--];
            printf("popped %d\n", val_popped);
            break;
        case ADD:
            int a = stack[sp--];
            int b = stack[sp--];
            int result = a + b;
            sp++;
            stack[sp] = result;
            break;
        case SET:
            break;
        case HLT:
            running = false;
            break;
        default:
            printf("Please enter valid command\nCommands:\tPSH\tADD\tPOP\tSET\tHLT");
            break;
    }
}
int main(void){
    printf("**********************User input required**********************\nCommands:\tPSH\tADD\tPOP\tSET\tHLT");
    while (running){
        eval(fetch());
        ip++;
    }
    return 0;
}