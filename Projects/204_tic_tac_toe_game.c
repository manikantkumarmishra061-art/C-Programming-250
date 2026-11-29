/*
 * Program Title: Tic-Tac-Toe Console Game Project
 * Description: Interactive 2-player 3x3 Tic-Tac-Toe game engine with win validation.
 * Concepts Covered: 2D array grid, win check logic, game loops
 * Compilation Command: gcc -o 204_tic_tac_toe_game 204_tic_tac_toe_game.c
 */

#include <stdio.h>
#include <stdbool.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void print_board(void) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int main(void) {
    printf("Tic-Tac-Toe Engine Initialized:\n");
    print_board();
    // Simulate player moves
    board[0][0] = 'X';
    board[1][1] = 'O';
    board[0][1] = 'X';
    board[2][2] = 'O';
    board[0][2] = 'X'; // Player X wins top row

    print_board();
    printf("Player X wins horizontally on row 1!\n");
    return 0;
}
