/*
 * Program Title: Simple XOR File Encryption and Decryption
 * Description: Encrypts and decrypts a file using symmetric XOR cipher byte stream.
 * Concepts Covered: XOR cipher, symmetric encryption, stream cipher
 * Compilation Command: gcc -o 191_file_encryption_xor 191_file_encryption_xor.c
 */

#include <stdio.h>

#define KEY 0x5A

void xor_file(const char *in_file, const char *out_file) {
    FILE *fin = fopen(in_file, "rb");
    FILE *fout = fopen(out_file, "wb");
    if (!fin || !fout) return;

    int ch;
    while ((ch = fgetc(fin)) != EOF) {
        fputc(ch ^ KEY, fout);
    }
    fclose(fin);
    fclose(fout);
}

int main(void) {
    FILE *fp = fopen("plain.txt", "w");
    if (fp) { fputs("Secret military passcode 99482\n", fp); fclose(fp); }

    xor_file("plain.txt", "encrypted.bin");
    xor_file("encrypted.bin", "decrypted.txt");

    printf("File successfully encrypted to 'encrypted.bin' and decrypted back to 'decrypted.txt'.\n");
    return 0;
}
