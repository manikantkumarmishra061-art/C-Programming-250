/*
 * Program Title: Base64 Encoding Engine Project
 * Description: Encodes binary byte stream into ASCII Base64 format.
 * Concepts Covered: Base64 encoding, bitwise shifting, lookup table
 * Compilation Command: gcc -o 249_base64_encoder 249_base64_encoder.c
 */

#include <stdio.h>

const char b64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

void encode_3bytes(const unsigned char in[3], char out[4]) {
    out[0] = b64[in[0] >> 2];
    out[1] = b64[((in[0] & 0x03) << 4) | (in[1] >> 4)];
    out[2] = b64[((in[1] & 0x0F) << 2) | (in[2] >> 6)];
    out[3] = b64[in[2] & 0x3F];
}

int main(void) {
    unsigned char in[3] = {'M', 'a', 'n'};
    char out[5] = {0};
    encode_3bytes(in, out);
    printf("Base64 of 'Man': %s\n", out);
    return 0;
}
