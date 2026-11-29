/*
 * Program Title: Word, Line, and Character Counter (wc utility)
 * Description: Calculates lines, whitespace-delimited words, and total characters in a file.
 * Concepts Covered: File scanning, word counting state machine, statistics
 * Compilation Command: gcc -o 188_count_lines_words_chars 188_count_lines_words_chars.c
 */

#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>

int main(void) {
    const char *text = "The quick brown fox\njumps over the lazy dog.\nThird line here.";
    FILE *fp = fopen("wc_sample.txt", "w");
    if (fp) { fputs(text, fp); fclose(fp); }

    fp = fopen("wc_sample.txt", "r");
    if (!fp) return 1;

    int chars = 0, words = 0, lines = 0;
    bool in_word = false;
    int c;

    while ((c = fgetc(fp)) != EOF) {
        chars++;
        if (c == '\n') lines++;
        if (isspace(c)) {
            in_word = false;
        } else if (!in_word) {
            in_word = true;
            words++;
        }
    }
    fclose(fp);

    printf("Stats for wc_sample.txt:\nLines: %d | Words: %d | Chars: %d\n", lines, words, chars);
    return 0;
}
