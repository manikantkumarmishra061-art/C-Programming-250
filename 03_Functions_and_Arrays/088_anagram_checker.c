/*
 * Program Title: Valid Anagram Checker
 * Description: Determines if two strings are valid anagrams using frequency arrays.
 * Concepts Covered: Anagram logic, frequency hash array, ASCII indexing
 * Compilation Command: gcc -o 088_anagram_checker 088_anagram_checker.c
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool check_anagram(const char *s1, const char *s2) {
    if (strlen(s1) != strlen(s2)) return false;
    int count[256] = {0};

    for (int i = 0; s1[i] != '\0'; i++) {
        count[(unsigned char)s1[i]]++;
        count[(unsigned char)s2[i]]--;
    }

    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) return false;
    }
    return true;
}

int main(void) {
    const char *w1 = "listen";
    const char *w2 = "silent";
    printf("Are \"%s\" and \"%s\" anagrams? %s\n", w1, w2, check_anagram(w1, w2) ? "YES" : "NO");
    return 0;
}
