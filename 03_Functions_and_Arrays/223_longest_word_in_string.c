/*
 * Program Title: Longest Word Finder in Text
 * Description: Identifies and extracts the longest word from a sentence string.
 * Concepts Covered: String parsing, word boundaries, tracking longest slice
 * Compilation Command: gcc -o 223_longest_word_in_string 223_longest_word_in_string.c
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void find_longest_word(const char *str, char *longest) {
    int max_len = 0, curr_len = 0, start = 0, max_start = 0;
    for (int i = 0; ; i++) {
        if (isalpha(str[i])) {
            if (curr_len == 0) start = i;
            curr_len++;
        } else {
            if (curr_len > max_len) {
                max_len = curr_len;
                max_start = start;
            }
            curr_len = 0;
        }
        if (str[i] == '\0') break;
    }
    strncpy(longest, str + max_start, max_len);
    longest[max_len] = '\0';
}

int main(void) {
    const char *text = "Comprehensive understanding of computational algorithms";
    char longest[64];
    find_longest_word(text, longest);
    printf("Longest word: '%s' (length %zu)\n", longest, strlen(longest));
    return 0;
}
