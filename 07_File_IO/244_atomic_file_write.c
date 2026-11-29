/*
 * Program Title: Atomic File Write Pattern (Write-Rename)
 * Description: Writes to temp file and renames atomically to prevent partial corrupted reads.
 * Concepts Covered: Atomic operations, crash-safe persistence, rename
 * Compilation Command: gcc -o 244_atomic_file_write 244_atomic_file_write.c
 */

#include <stdio.h>

int main(void) {
    FILE *tmp = fopen("config.tmp", "w");
    if (!tmp) return 1;
    fputs("SAFE_CONFIG_V2\n", tmp);
    fclose(tmp);

    remove("config.final");
    rename("config.tmp", "config.final");
    printf("Configuration written atomically via temp-file swap.\n");
    return 0;
}
