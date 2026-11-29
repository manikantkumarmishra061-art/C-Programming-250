/*
 * Program Title: File Copy Utility
 * Description: Copies the binary/text contents of one file to another destination buffer.
 * Concepts Covered: Buffer copy, binary chunk read/write, file clone
 * Compilation Command: gcc -o 189_copy_file_utility 189_copy_file_utility.c
 */

#include <stdio.h>

int main(void) {
    FILE *src = fopen("src_copy.txt", "w");
    if (src) { fputs("Valuable data to duplicate.\n", src); fclose(src); }

    src = fopen("src_copy.txt", "rb");
    FILE *dst = fopen("dst_copy.txt", "wb");
    if (!src || !dst) return 1;

    char buffer[512];
    size_t bytes;
    while ((bytes = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        fwrite(buffer, 1, bytes, dst);
    }

    fclose(src);
    fclose(dst);
    printf("File copied successfully from src_copy.txt to dst_copy.txt\n");
    return 0;
}
