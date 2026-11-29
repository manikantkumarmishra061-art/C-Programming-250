/*
 * Program Title: Simple Hex Dump File Viewer
 * Description: Displays raw bytes of a file in hexadecimal and printable ASCII columns.
 * Concepts Covered: Hex dump, byte formatting, binary viewer
 * Compilation Command: gcc -o 199_hex_dump_utility 199_hex_dump_utility.c
 */

#include <stdio.h>
#include <ctype.h>

void hex_dump(const unsigned char *data, size_t size) {
    for (size_t i = 0; i < size; i += 16) {
        printf("%04zx  ", i);
        for (size_t j = 0; j < 16; j++) {
            if (i + j < size) printf("%02x ", data[i + j]);
            else printf("   ");
        }
        printf(" |");
        for (size_t j = 0; j < 16 && i + j < size; j++) {
            unsigned char c = data[i + j];
            putchar(isprint(c) ? c : '.');
        }
        printf("|\n");
    }
}

int main(void) {
    unsigned char sample[] = "Hello Binary World!\x00\x01\x02\xFF";
    hex_dump(sample, sizeof(sample) - 1);
    return 0;
}
