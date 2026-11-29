/*
 * Program Title: File Difference Comparison Utility
 * Description: Compares two files byte by byte and reports whether they are identical.
 * Concepts Covered: File comparison, byte equality, diff check
 * Compilation Command: gcc -o 192_file_compare_diff 192_file_compare_diff.c
 */

#include <stdio.h>
#include <stdbool.h>

bool files_equal(const char *f1, const char *f2) {
    FILE *fp1 = fopen(f1, "rb");
    FILE *fp2 = fopen(f2, "rb");
    if (!fp1 || !fp2) {
        if (fp1) fclose(fp1);
        if (fp2) fclose(fp2);
        return false;
    }

    int ch1, ch2;
    do {
        ch1 = fgetc(fp1);
        ch2 = fgetc(fp2);
        if (ch1 != ch2) {
            fclose(fp1); fclose(fp2);
            return false;
        }
    } while (ch1 != EOF && ch2 != EOF);

    fclose(fp1); fclose(fp2);
    return ch1 == ch2;
}

int main(void) {
    FILE *fp = fopen("testA.txt", "w"); if (fp) { fputs("Sample text", fp); fclose(fp); }
    fp = fopen("testB.txt", "w"); if (fp) { fputs("Sample text", fp); fclose(fp); }

    printf("Files testA and testB identical: %s\n", files_equal("testA.txt", "testB.txt") ? "YES" : "NO");
    return 0;
}
