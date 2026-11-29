/*
 * Program Title: Random Access File Seeking (fseek and ftell)
 * Description: Jumps to arbitrary positions in a file and determines file size.
 * Concepts Covered: fseek, ftell, SEEK_SET, SEEK_CUR, SEEK_END
 * Compilation Command: gcc -o 187_file_seeking_fseek_ftell 187_file_seeking_fseek_ftell.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("seek_demo.txt", "w+");
    if (!fp) return 1;

    fputs("0123456789ABCDEF", fp);

    // Get file size
    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    printf("Total file size: %ld bytes\n", size);

    // Seek to 10th byte
    fseek(fp, 10, SEEK_SET);
    int ch = fgetc(fp);
    printf("Character at offset 10: '%c'\n", ch);

    fclose(fp);
    return 0;
}
