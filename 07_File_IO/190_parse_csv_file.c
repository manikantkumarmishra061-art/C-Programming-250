/*
 * Program Title: CSV File Parsing
 * Description: Parses comma-separated values into records.
 * Concepts Covered: CSV parsing, strtok, file processing
 * Compilation Command: gcc -o 190_parse_csv_file 190_parse_csv_file.c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *fp = fopen("data.csv", "w");
    if (fp) {
        fputs("Name,Age,Role\n", fp);
        fputs("Alice,28,Developer\n", fp);
        fputs("Bob,34,Architect\n", fp);
        fclose(fp);
    }

    fp = fopen("data.csv", "r");
    if (!fp) return 1;

    char line[128];
    int row = 0;
    while (fgets(line, sizeof(line), fp)) {
        // Strip trailing newline
        line[strcspn(line, "\r\n")] = 0;
        printf("Row %d: ", row++);
        char *tok = strtok(line, ",");
        while (tok) {
            printf("[%s] ", tok);
            tok = strtok(NULL, ",");
        }
        printf("\n");
    }
    fclose(fp);
    return 0;
}
