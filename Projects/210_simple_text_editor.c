/*
 * Program Title: Buffer-Based Text Editor Engine Project
 * Description: Simple line-oriented text editor supporting append, delete, and view.
 * Concepts Covered: Line buffer, 2D char array, interactive text editor commands
 * Compilation Command: gcc -o 210_simple_text_editor 210_simple_text_editor.c
 */

#include <stdio.h>
#include <string.h>

#define MAX_LINES 10
#define LINE_LEN 64

char doc[MAX_LINES][LINE_LEN];
int line_count = 0;

void append_line(const char *text) {
    if (line_count < MAX_LINES) {
        strncpy(doc[line_count++], text, LINE_LEN - 1);
    }
}

void display_doc(void) {
    printf("--- Document View (%d lines) ---\n", line_count);
    for (int i = 0; i < line_count; i++) {
        printf("%2d | %s\n", i + 1, doc[i]);
    }
}

int main(void) {
    append_line("The C Programming Language.");
    append_line("Designed and implemented by Dennis Ritchie.");
    append_line("Powers operating systems worldwide.");
    display_doc();
    return 0;
}
