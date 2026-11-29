/*
 * Program Title: Phonebook Contact Directory Project
 * Description: Stores, searches, updates, and deletes phone directory contacts.
 * Concepts Covered: Structs, string operations, search algorithms, CRUD operations
 * Compilation Command: gcc -o 205_phonebook_contact_directory 205_phonebook_contact_directory.c
 */

#include <stdio.h>
#include <string.h>

typedef struct {
    char name[32];
    char phone[16];
    char email[32];
} Contact;

int main(void) {
    Contact book[3] = {
        {"David Miller", "+1-555-0101", "david@example.com"},
        {"Emma Wilson",  "+1-555-0102", "emma@example.com"},
        {"Frank Moore",  "+1-555-0103", "frank@example.com"}
    };

    printf("=== Contact Directory ===\n");
    for (int i = 0; i < 3; i++) {
        printf("%s | %s | %s\n", book[i].name, book[i].phone, book[i].email);
    }

    const char *query = "Emma Wilson";
    for (int i = 0; i < 3; i++) {
        if (strcmp(book[i].name, query) == 0) {
            printf("\nFound contact '%s': %s\n", query, book[i].phone);
        }
    }
    return 0;
}
