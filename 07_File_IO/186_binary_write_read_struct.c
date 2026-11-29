/*
 * Program Title: Binary File I/O with fwrite and fread
 * Description: Writes raw struct memory blocks to binary file and loads them back.
 * Concepts Covered: fwrite, fread, binary mode 'wb' and 'rb', struct serialization
 * Compilation Command: gcc -o 186_binary_write_read_struct 186_binary_write_read_struct.c
 */

#include <stdio.h>

typedef struct {
    int id;
    char model[20];
    double price;
} Device;

int main(void) {
    Device d_out = {404, "Sensor-V2", 149.99};
    FILE *fp = fopen("device.bin", "wb");
    if (!fp) return 1;
    fwrite(&d_out, sizeof(Device), 1, fp);
    fclose(fp);

    Device d_in;
    fp = fopen("device.bin", "rb");
    if (!fp) return 1;
    fread(&d_in, sizeof(Device), 1, fp);
    fclose(fp);

    printf("Read from binary: ID=%d, Model=%s, Price=$%.2f\n", d_in.id, d_in.model, d_in.price);
    return 0;
}
