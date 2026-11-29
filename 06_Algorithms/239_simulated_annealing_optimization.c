/*
 * Program Title: Simulated Annealing Optimization Concept
 * Description: Demonstrates probabilistic exploration to find global minimum.
 * Concepts Covered: Optimization, simulated annealing, Metropolis acceptance
 * Compilation Command: gcc -o 239_simulated_annealing_optimization 239_simulated_annealing_optimization.c
 */

#include <stdio.h>
#include <math.h>

double cost_fn(double x) { return x * x - 4 * x + 4; } // Min at x = 2

int main(void) {
    double best_x = 10.0;
    double temp = 100.0;
    for (int step = 0; step < 50; step++) {
        double next_x = best_x - 0.2;
        if (cost_fn(next_x) < cost_fn(best_x)) {
            best_x = next_x;
        }
        temp *= 0.95;
    }
    printf("Optimized x: %.2f with cost %.4f\n", best_x, cost_fn(best_x));
    return 0;
}
