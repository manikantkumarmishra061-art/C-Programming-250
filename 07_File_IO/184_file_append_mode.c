/*
 * Program Title: Appending to Existing File
 * Description: Opens file in append mode ('a') to add data without overwriting.
 * Concepts Covered: fopen append mode 'a', log appending
 * Compilation Command: gcc -o 184_file_append_mode 184_file_append_mode.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("append_log.txt", "a");
    if (!fp) return 1;

    fprintf(fp, "[LOG ENTRY]: User signed in successfully.\n");
    fclose(fp);

    printf("Log entry appended to 'append_log.txt'.\n");
    return 0;
}
