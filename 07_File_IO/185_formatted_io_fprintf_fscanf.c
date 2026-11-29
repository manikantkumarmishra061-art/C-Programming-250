/*
 * Program Title: Formatted File I/O (fprintf and fscanf)
 * Description: Writes structured records with fprintf and reads back with fscanf.
 * Concepts Covered: fprintf, fscanf, structured file data
 * Compilation Command: gcc -o 185_formatted_io_fprintf_fscanf 185_formatted_io_fprintf_fscanf.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("records.txt", "w");
    if (!fp) return 1;

    fprintf(fp, "%d %s %.2f\n", 101, "Alice", 3.85);
    fprintf(fp, "%d %s %.2f\n", 102, "Bob", 3.62);
    fclose(fp);

    fp = fopen("records.txt", "r");
    if (!fp) return 1;

    int id;
    char name[32];
    float gpa;

    printf("Read from file:\n");
    while (fscanf(fp, "%d %31s %f", &id, name, &gpa) == 3) {
        printf("ID: %d | Name: %-8s | GPA: %.2f\n", id, name, gpa);
    }
    fclose(fp);
    return 0;
}
