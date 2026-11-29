/*
 * Program Title: Find Missing Number in Sequence 1 to N
 * Description: Identifies missing sequence number in O(N) using arithmetic series sum formula.
 * Concepts Covered: Gauss summation formula, array scan, arithmetic series
 * Compilation Command: gcc -o 221_find_missing_number 221_find_missing_number.c
 */

#include <stdio.h>

int find_missing(int arr[], int n) {
    // Array has n elements, sequence is 1 to n+1
    long long total = ((long long)(n + 1) * (n + 2)) / 2;
    long long sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (int)(total - sum);
}

int main(void) {
    int arr[] = {1, 2, 4, 5, 6}; // Missing 3
    printf("Missing number: %d\n", find_missing(arr, 5));
    return 0;
}
