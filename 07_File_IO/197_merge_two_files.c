/*
 * Program Title: Merge Two Text Files into Third File
 * Description: Concatenates contents of two input files sequentially into a new file.
 * Concepts Covered: File concatenation, stream piping, multiple files
 * Compilation Command: gcc -o 197_merge_two_files 197_merge_two_files.c
 */

#include <stdio.h>

void append_file(FILE *dest, const char *src_name) {
    FILE *src = fopen(src_name, "r");
    if (!src) return;
    char buf[256];
    while (fgets(buf, sizeof(buf), src)) fputs(buf, dest);
    fclose(src);
}

int main(void) {
    FILE *f1 = fopen("part1.txt", "w"); if (f1) { fputs("Part 1 Content\n", f1); fclose(f1); }
    FILE *f2 = fopen("part2.txt", "w"); if (f2) { fputs("Part 2 Content\n", f2); fclose(f2); }

    FILE *out = fopen("merged.txt", "w");
    if (out) {
        append_file(out, "part1.txt");
        append_file(out, "part2.txt");
        fclose(out);
        printf("Files part1.txt and part2.txt merged into merged.txt\n");
    }
    return 0;
}
