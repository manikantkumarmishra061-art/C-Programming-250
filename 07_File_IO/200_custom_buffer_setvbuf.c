/*
 * Program Title: Stream Buffering Control with setvbuf
 * Description: Demonstrates full, line, and unbuffered I/O modes using setvbuf.
 * Concepts Covered: setvbuf, _IOFBF, _IOLBF, _IONBF, stream performance
 * Compilation Command: gcc -o 200_custom_buffer_setvbuf 200_custom_buffer_setvbuf.c
 */

#include <stdio.h>

int main(void) {
    char custom_buffer[1024];
    FILE *fp = fopen("buffered_out.txt", "w");
    if (!fp) return 1;

    // Set custom full buffer
    if (setvbuf(fp, custom_buffer, _IOFBF, sizeof(custom_buffer)) == 0) {
        printf("Custom 1024-byte full buffer installed successfully.\n");
    }

    fputs("High performance buffered file writes.\n", fp);
    fflush(fp);
    fclose(fp);
    return 0;
}
