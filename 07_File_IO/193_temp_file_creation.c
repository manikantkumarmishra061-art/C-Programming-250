/*
 * Program Title: Temporary File Creation with tmpfile
 * Description: Creates a secure anonymous auto-deleting temporary file with tmpfile().
 * Concepts Covered: tmpfile, temporary file storage, automated cleanup
 * Compilation Command: gcc -o 193_temp_file_creation 193_temp_file_creation.c
 */

#include <stdio.h>

int main(void) {
    FILE *tmp = tmpfile();
    if (!tmp) {
        perror("Failed to create temporary file");
        return 1;
    }

    fputs("Temporary ephemeral computation buffer data\n", tmp);
    rewind(tmp);

    char buf[64];
    if (fgets(buf, sizeof(buf), tmp)) {
        printf("Read from temporary file: %s", buf);
    }

    fclose(tmp); // Automatically removed from filesystem
    printf("Temporary file closed and automatically removed.\n");
    return 0;
}
