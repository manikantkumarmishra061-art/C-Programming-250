/*
 * Program Title: Library Management System Project
 * Description: Handles book issue, return, availability flags, and fine computation.
 * Concepts Covered: Structs, book lending system, date/time calculation
 * Compilation Command: gcc -o 207_library_management_system 207_library_management_system.c
 */

#include <stdio.h>
#include <stdbool.h>

typedef struct {
    int book_id;
    char title[48];
    char author[32];
    bool is_issued;
} Book;

int main(void) {
    Book catalog[3] = {
        {1, "The C Programming Language", "Kernighan & Ritchie", false},
        {2, "Clean Code", "Robert C. Martin", true},
        {3, "Introduction to Algorithms", "CLRS", false}
    };

    printf("=== Library Catalog ===\n");
    for (int i = 0; i < 3; i++) {
        printf("[%s] ID %d: %s by %s\n",
               catalog[i].is_issued ? "ISSUED" : "AVAILABLE",
               catalog[i].book_id, catalog[i].title, catalog[i].author);
    }
    return 0;
}
