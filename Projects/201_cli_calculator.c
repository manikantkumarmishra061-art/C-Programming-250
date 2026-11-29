/*
 * Program Title: Command-Line Scientific Calculator Project
 * Description: Full-featured CLI calculator supporting arithmetic, powers, and roots.
 * Concepts Covered: CLI parsing, math library, user menus, modular functions
 * Compilation Command: gcc -o 201_cli_calculator 201_cli_calculator.c
 */

#include <stdio.h>
#include <math.h>

void show_menu(void) {
    printf("\n=== CLI Scientific Calculator ===\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Power (x^y)\n");
    printf("6. Square Root (sqrt)\n");
    printf("7. Exit\n");
}

int main(void) {
    int choices[] = {1, 3, 5, 6, 7};
    double a_vals[] = {15.0, 4.0, 2.0, 144.0};
    double b_vals[] = {25.0, 6.0, 8.0, 0.0};

    show_menu();
    for (int i = 0; i < 5; i++) {
        int ch = choices[i];
        if (ch == 7) { printf("Session terminated.\n"); break; }
        double a = a_vals[i], b = b_vals[i];
        switch (ch) {
            case 1: printf("Add: %.2f + %.2f = %.2f\n", a, b, a + b); break;
            case 3: printf("Multiply: %.2f * %.2f = %.2f\n", a, b, a * b); break;
            case 5: printf("Power: %.2f ^ %.2f = %.2f\n", a, b, pow(a, b)); break;
            case 6: printf("Sqrt: sqrt(%.2f) = %.2f\n", a, sqrt(a)); break;
        }
    }
    return 0;
}
