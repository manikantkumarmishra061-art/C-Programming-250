/*
 * Program Title: Boyer-Moore Majority Voting Algorithm
 * Description: Finds the element appearing more than N/2 times in O(N) time and O(1) space.
 * Concepts Covered: Boyer-Moore voting algorithm, majority element, array traversal
 * Compilation Command: gcc -o 222_majority_element_boyer_moore 222_majority_element_boyer_moore.c
 */

#include <stdio.h>

int find_majority(int arr[], int n) {
    int candidate = arr[0], count = 1;
    for (int i = 1; i < n; i++) {
        if (arr[i] == candidate) count++;
        else count--;
        if (count == 0) {
            candidate = arr[i];
            count = 1;
        }
    }
    return candidate;
}

int main(void) {
    int arr[] = {2, 2, 1, 1, 1, 2, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Majority element: %d\n", find_majority(arr, n));
    return 0;
}
