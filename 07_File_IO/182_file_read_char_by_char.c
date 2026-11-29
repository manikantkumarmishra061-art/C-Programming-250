/*
 * Program Title: Reading File Character by Character
 * Description: Reads file contents character by character using fgetc until EOF.
 * Concepts Covered: fgetc, EOF check, file reading
 * Compilation Command: gcc -o 182_file_read_char_by_char 182_file_read_char_by_char.c
 */

#include <stdio.h>

int main(void) {
    // Write temporary file first
    FILE *fp = fopen("char_test.txt", "w");
    if (fp) { fputs("C Programming\n", fp); fclose(fp); }

    fp = fopen("char_test.txt", "r");
    if (!fp) return 1;

    int ch;
    printf("Contents read via fgetc: ");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}
