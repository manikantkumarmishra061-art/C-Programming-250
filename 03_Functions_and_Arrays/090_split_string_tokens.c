/*
 * Program Title: String Tokenization with strtok
 * Description: Splits a delimited CSV string into tokens using standard strtok.
 * Concepts Covered: strtok, string parsing, delimiter scanning
 * Compilation Command: gcc -o 090_split_string_tokens 090_split_string_tokens.c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char data[] = "John,28,Software Engineer,New York,Active";
    const char delim[] = ",";

    printf("Tokenizing string: \"%s\"\n", data);
    char *token = strtok(data, delim);
    int count = 1;

    while (token != NULL) {
        printf("Token %d: %s\n", count++, token);
        token = strtok(NULL, delim);
    }
    return 0;
}
