/*
 * Program Title: Print File in Reverse Order
 * Description: Reads file backwards from end to beginning using fseek.
 * Concepts Covered: fseek backwards, SEEK_END, byte iteration
 * Compilation Command: gcc -o 198_reverse_file_contents 198_reverse_file_contents.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("rev_test.txt", "w");
    if (fp) { fputs("ANTIGRAVITY", fp); fclose(fp); }

    fp = fopen("rev_test.txt", "rb");
    if (!fp) return 1;

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);

    printf("File reversed: ");
    for (long pos = size - 1; pos >= 0; pos--) {
        fseek(fp, pos, SEEK_SET);
        putchar(fgetc(fp));
    }
    printf("\n");

    fclose(fp);
    return 0;
}
