/*
 * Program Title: Convex Hull Graham Scan Geometry Concept
 * Description: Computes cross product orientation of 3 points to determine left/right turns.
 * Concepts Covered: Computational geometry, cross product, orientation test
 * Compilation Command: gcc -o 238_convex_hull_graham_scan 238_convex_hull_graham_scan.c
 */

#include <stdio.h>

typedef struct { int x, y; } Point;

int orientation(Point p, Point q, Point r) {
    int val = (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
    if (val == 0) return 0; // Collinear
    return (val > 0) ? 1 : 2; // Clockwise or Counterclockwise
}

int main(void) {
    Point p1 = {0, 0}, p2 = {4, 4}, p3 = {1, 2};
    int o = orientation(p1, p2, p3);
    printf("Orientation of 3 points: %s\n", (o == 2) ? "Counterclockwise Turn" : "Clockwise Turn");
    return 0;
}
