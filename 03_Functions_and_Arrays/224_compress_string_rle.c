/*
 * Program Title: Run-Length Encoding (RLE) String Compression
 * Description: Compresses repeated consecutive characters into character and count.
 * Concepts Covered: Run length encoding, data compression, string construction
 * Compilation Command: gcc -o 224_compress_string_rle 224_compress_string_rle.c
 */

#include <stdio.h>
#include <string.h>

void rle_compress(const char *src, char *dest) {
    int len = strlen(src);
    int k = 0;
    for (int i = 0; i < len; i++) {
        dest[k++] = src[i];
        int count = 1;
        while (i + 1 < len && src[i] == src[i + 1]) {
            count++;
            i++;
        }
        k += sprintf(dest + k, "%d", count);
    }
    dest[k] = '\0';
}

int main(void) {
    const char *src = "wwwwaaadexxxxxxywww";
    char dest[64];
    rle_compress(src, dest);
    printf("Original:   %s\nCompressed: %s\n", src, dest);
    return 0;
}
