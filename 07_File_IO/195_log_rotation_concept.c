/*
 * Program Title: File Log Rotation Simulator
 * Description: Rotates a log file when size exceeds threshold limit.
 * Concepts Covered: Log rotation, file archiving, file size inspection
 * Compilation Command: gcc -o 195_log_rotation_concept 195_log_rotation_concept.c
 */

#include <stdio.h>

#define MAX_SIZE 100

void log_message(const char *msg) {
    FILE *fp = fopen("app.log", "a");
    if (!fp) return;
    fprintf(fp, "%s\n", msg);
    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    fclose(fp);

    if (size > MAX_SIZE) {
        printf("Log size (%ld bytes) exceeded %d bytes. Rotating log...\n", size, MAX_SIZE);
        remove("app.log.old");
        rename("app.log", "app.log.old");
    }
}

int main(void) {
    for (int i = 1; i <= 5; i++) {
        log_message("Log line message indicating server operational heartbeat status.");
    }
    printf("Log rotation demonstration complete.\n");
    return 0;
}
