/*
 * Program Title: Bellman-Ford Shortest Path Algorithm
 * Description: Finds shortest paths and detects negative weight cycles in graphs.
 * Concepts Covered: Bellman-Ford, negative edge weights, cycle detection
 * Compilation Command: gcc -o 236_bellman_ford_algorithm 236_bellman_ford_algorithm.c
 */

#include <stdio.h>
#include <limits.h>

typedef struct {
    int u, v, w;
} Edge;

int main(void) {
    int V = 4, E = 4;
    Edge edges[] = {{0, 1, 1}, {1, 2, 3}, {2, 3, 2}, {3, 1, -10}};
    int dist[4] = {0, INT_MAX, INT_MAX, INT_MAX};

    for (int i = 1; i < V; i++) {
        for (int j = 0; j < E; j++) {
            int u = edges[j].u, v = edges[j].v, w = edges[j].w;
            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    int has_neg_cycle = 0;
    for (int j = 0; j < E; j++) {
        int u = edges[j].u, v = edges[j].v, w = edges[j].w;
        if (dist[u] != INT_MAX && dist[u] + w < dist[v]) has_neg_cycle = 1;
    }

    printf("Graph contains negative cycle: %s\n", has_neg_cycle ? "YES" : "NO");
    return 0;
}
