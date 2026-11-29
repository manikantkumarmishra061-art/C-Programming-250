/*
 * Program Title: Simple File Checksum Calculator
 * Description: Computes an 8-bit modular checksum of file contents for data integrity.
 * Concepts Covered: Checksum calculation, data integrity, byte verification
 * Compilation Command: gcc -o 242_binary_checksum_crc32_concept 242_binary_checksum_crc32_concept.c
 */

#include <stdio.h>

unsigned char compute_checksum(const unsigned char *data, size_t len) {
    unsigned char sum = 0;
    for (size_t i = 0; i < len; i++) sum += data[i];
    return sum;
}

int main(void) {
    unsigned char payload[] = "CRITICAL_PAYLOAD_DATA";
    unsigned char cs = compute_checksum(payload, sizeof(payload) - 1);
    printf("Payload checksum: 0x%02X\n", cs);
    return 0;
}
