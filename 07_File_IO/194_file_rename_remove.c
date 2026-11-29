/*
 * Program Title: File Renaming and Deletion
 * Description: Uses rename() and remove() standard library functions.
 * Concepts Covered: rename, remove, file system manipulation
 * Compilation Command: gcc -o 194_file_rename_remove 194_file_rename_remove.c
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("old_name.txt", "w");
    if (fp) { fputs("Renaming test\n", fp); fclose(fp); }

    if (rename("old_name.txt", "new_name.txt") == 0) {
        printf("File renamed successfully to 'new_name.txt'.\n");
    }

    if (remove("new_name.txt") == 0) {
        printf("File 'new_name.txt' deleted successfully.\n");
    }
    return 0;
}
