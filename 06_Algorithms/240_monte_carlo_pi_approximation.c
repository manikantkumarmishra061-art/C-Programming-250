/*
 * Program Title: Monte Carlo Pi Approximation
 * Description: Estimates the value of Pi by random sampling inside a unit circle.
 * Concepts Covered: Monte Carlo simulation, probability, random sampling
 * Compilation Command: gcc -o 240_monte_carlo_pi_approximation 240_monte_carlo_pi_approximation.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int total = 100000;
    int inside = 0;
    srand(42);

    for (int i = 0; i < total; i++) {
        double x = (double)rand() / RAND_MAX;
        double y = (double)rand() / RAND_MAX;
        if (x * x + y * y <= 1.0) inside++;
    }

    double pi_est = 4.0 * inside / total;
    printf("Monte Carlo Pi Estimate (%d points): %.4f\n", total, pi_est);
    return 0;
}
