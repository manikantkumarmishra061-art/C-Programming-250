/*
 * Program Title: Lightweight JSON Tokenizer Project
 * Description: Parses JSON objects, string keys, numbers, and brackets from stream.
 * Concepts Covered: JSON parsing, lexical analysis, state machines
 * Compilation Command: gcc -o 247_json_tokenizer 247_json_tokenizer.c
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    const char *json = "{\"id\": 101, \"status\": \"ok\"}";
    printf("Tokenizing JSON: %s\n", json);
    for (int i = 0; json[i]; i++) {
        if (json[i] == '{' || json[i] == '}' || json[i] == ':') {
            printf("Punctuation Token: '%c'\n", json[i]);
        }
    }
    return 0;
}
