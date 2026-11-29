/*
 * Program Title: Bytecode Virtual Machine (Stack CPU) Project
 * Description: Executes a mini bytecode instruction set with accumulator stack.
 * Concepts Covered: Virtual Machine, bytecode interpreter, opcode dispatch loop
 * Compilation Command: gcc -o 250_mini_virtual_machine 250_mini_virtual_machine.c
 */

#include <stdio.h>

enum Opcode { OP_PUSH, OP_ADD, OP_PRINT, OP_HALT };

int main(void) {
    int bytecode[] = {
        OP_PUSH, 15,
        OP_PUSH, 30,
        OP_ADD,
        OP_PRINT,
        OP_HALT
    };

    int stack[16];
    int sp = -1;
    int ip = 0;

    printf("Executing Mini Virtual Machine...\n");
    while (1) {
        int op = bytecode[ip++];
        if (op == OP_PUSH) {
            stack[++sp] = bytecode[ip++];
        } else if (op == OP_ADD) {
            int b = stack[sp--];
            int a = stack[sp--];
            stack[++sp] = a + b;
        } else if (op == OP_PRINT) {
            printf("VM STACK OUT -> %d\n", stack[sp]);
        } else if (op == OP_HALT) {
            break;
        }
    }
    printf("VM execution finished cleanly.\n");
    return 0;
}
