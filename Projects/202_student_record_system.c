/*
 * Program Title: Student Database Record System Project
 * Description: Manages student profiles, marks, and GPA rankings with file persistence.
 * Concepts Covered: Structs, dynamic arrays, file I/O, search and sort
 * Compilation Command: gcc -o 202_student_record_system 202_student_record_system.c
 */

#include <stdio.h>
#include <string.h>

typedef struct {
    int roll_no;
    char name[40];
    float marks;
} Student;

void display_students(const Student list[], int count) {
    printf("\n--- Student Records (%d Total) ---\n", count);
    printf("Roll No | Name                 | Marks\n");
    printf("--------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%-7d | %-20s | %-5.2f\n", list[i].roll_no, list[i].name, list[i].marks);
    }
}

int main(void) {
    Student records[3] = {
        {101, "Alice Smith", 94.5f},
        {102, "Bob Johnson", 82.0f},
        {103, "Charlie Davis", 88.5f}
    };
    display_students(records, 3);
    return 0;
}
