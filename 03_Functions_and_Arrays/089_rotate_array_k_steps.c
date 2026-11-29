/*
 * Program Title: Array Rotation by K Positions
 * Description: Rotates a 1D array to the right by K positions using the reversal algorithm.
 * Concepts Covered: Array rotation, modulo arithmetic, reversal algorithm
 * Compilation Command: gcc -o 089_rotate_array_k_steps 089_rotate_array_k_steps.c
 */

#include <stdio.h>

void reverse(int arr[], int start, int end) {
    while (start < end) {
        int t = arr[start];
        arr[start] = arr[end];
        arr[end] = t;
        start++;
        end--;
    }
}

void rotate_right(int arr[], int n, int k) {
    k %= n;
    reverse(arr, 0, n - 1);
    reverse(arr, 0, k - 1);
    reverse(arr, k, n - 1);
}

int main(void) {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7, k = 3;

    rotate_right(arr, n, k);
    printf("Array rotated right by %d positions: ", k);
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
