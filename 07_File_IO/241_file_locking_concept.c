/*
 * Program Title: File Locking and Concurrency Control Concept
 * Description: Demonstrates cooperative mutex locking simulation on file handles.
 * Concepts Covered: File locking, lockfiles, IPC coordination
 * Compilation Command: gcc -o 241_file_locking_concept 241_file_locking_concept.c
 */

#include <stdio.h>
#include <stdbool.h>

int main(void) {
    FILE *lock = fopen("app.lock", "wx"); // Fails if file already exists
    if (!lock) {
        printf("Another process instance holds the lock!\n");
    } else {
        printf("Acquired application lock exclusively.\n");
        fclose(lock);
        remove("app.lock");
    }
    return 0;
}
