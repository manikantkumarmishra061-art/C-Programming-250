/*
 * Program Title: Writing Text File with fputs
 * Description: Opens a file in write mode ('w') and writes text strings.
 * Concepts Covered: fopen, fputs, fclose, file write mode
 * Compilation Command: gcc -o 181_file_write_text 181_file_write_text.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("output_sample.txt", "w");
    if (!fp) {
        perror("File opening failed");
        return 1;
    }

    fputs("Line 1: Hello from C File I/O\n", fp);
    fputs("Line 2: Demonstrating text writing\n", fp);
    fclose(fp);

    printf("File 'output_sample.txt' written successfully.\n");
    return 0;
}
