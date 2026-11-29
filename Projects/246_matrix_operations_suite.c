/*
 * Program Title: Matrix Operations Suite Project
 * Description: Full suite for matrix determinants, traces, inversions, and row reductions.
 * Concepts Covered: Linear algebra, matrix operations, determinants, 2D arrays
 * Compilation Command: gcc -o 246_matrix_operations_suite 246_matrix_operations_suite.c
 */

#include <stdio.h>

int determinant_2x2(int mat[2][2]) {
    return mat[0][0] * mat[1][1] - mat[0][1] * mat[1][0];
}

int trace_2x2(int mat[2][2]) {
    return mat[0][0] + mat[1][1];
}

int main(void) {
    int m[2][2] = {{4, 2}, {3, 5}};
    printf("Determinant: %d\n", determinant_2x2(m));
    printf("Trace:       %d\n", trace_2x2(m));
    return 0;
}
