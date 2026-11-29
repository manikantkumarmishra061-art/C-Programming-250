/*
 * Program Title: Binary Delta Diff and Patch Concept
 * Description: Calculates byte offsets of divergent bytes between binary payloads.
 * Concepts Covered: Delta compression, binary diff, offset logging
 * Compilation Command: gcc -o 245_binary_diff_patch_concept 245_binary_diff_patch_concept.c
 */

#include <stdio.h>

int main(void) {
    unsigned char original[] = {0x10, 0x20, 0x30, 0x40};
    unsigned char patched[]  = {0x10, 0x99, 0x30, 0x40};

    for (int i = 0; i < 4; i++) {
        if (original[i] != patched[i]) {
            printf("Diff at byte %d: 0x%02X -> 0x%02X\n", i, original[i], patched[i]);
        }
    }
    return 0;
}
