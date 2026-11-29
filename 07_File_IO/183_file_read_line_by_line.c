/*
 * Program Title: Reading File Line by Line with fgets
 * Description: Reads a file line by line safely using fgets buffer bounds.
 * Concepts Covered: fgets, buffer safety, line by line reading
 * Compilation Command: gcc -o 183_file_read_line_by_line 183_file_read_line_by_line.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("lines_test.txt", "w");
    if (fp) {
        fputs("First Line of Data\n", fp);
        fputs("Second Line of Data\n", fp);
        fclose(fp);
    }

    fp = fopen("lines_test.txt", "r");
    if (!fp) return 1;

    char buffer[128];
    int line_num = 1;
    while (fgets(buffer, sizeof(buffer), fp)) {
        printf("Line %d: %s", line_num++, buffer);
    }
    fclose(fp);
    return 0;
}
