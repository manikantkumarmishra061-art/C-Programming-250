/*
 * Program Title: Interactive Quiz Engine Project
 * Description: Renders multiple-choice questions, validates answers, and tallies score.
 * Concepts Covered: Quiz system, string array comparisons, scoring logic
 * Compilation Command: gcc -o 209_quiz_game_engine 209_quiz_game_engine.c
 */

#include <stdio.h>

typedef struct {
    char question[100];
    char options[4][40];
    int correct_option;
} QuizQuestion;

int main(void) {
    QuizQuestion q = {
        "Which operator is used to access structure members via pointer?",
        {"1. .", "2. ->", "3. *", "4. &"},
        2
    };

    printf("Q: %s\n", q.question);
    for (int i = 0; i < 4; i++) printf("   %s\n", q.options[i]);

    int simulated_user_choice = 2;
    printf("User selected: %d\n", simulated_user_choice);
    if (simulated_user_choice == q.correct_option) {
        printf("Correct! +10 Points\n");
    } else {
        printf("Incorrect! Correct answer was %d\n", q.correct_option);
    }
    return 0;
}
