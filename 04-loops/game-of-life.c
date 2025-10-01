//
// Created by xyx on 24-10-18.
//
#include<stdio.h>
#include<windows.h>
#define SIZE 6
const int board[SIZE][SIZE] = {
    { 0 },
    { 0, 1, 1, 0, 0, 0 },
    { 0, 1, 1, 0, 0, 0 },
    { 0, 0, 0, 1, 1, 0 },
    { 0, 0, 0, 1, 1, 0 },
    { 0 }
};
const int board2[SIZE][SIZE] = {
    [1] = { [1] = 1, [2] = 1 },
    [2] = { [1] = 1, [2] = 1 },
    [3] = { [3] = 1, [4] = 1 },
    [4] = { [3] = 1, [4] = 1 }
};
const int board3[SIZE][SIZE] = {
    [1][1] = 1, [1][2] = 1,
    [2][1] = 1, [2][2] = 1,
    [3][3] = 1, [3][4] = 1,
    [4][3] = 1, [4][4] = 1
};
const int board4[SIZE][SIZE] = {
    0, 0, 0, 0, 0, 0,
    0, 1, 1, 0, 0, 0,
    0, 1, 1, 0, 0, 0,
    0, 0, 0, 1, 1, 0,
    0, 0, 0, 1, 1, 0,
    0, 0, 0, 0, 0, 0
};
int main() {
    // TODO: play game-of-life
    // expand the board
    int old_board[SIZE + 2][SIZE + 2] = { 0 };
    for(int round = 1; round <= 10; round++) {
        for(int i = 1; i <= SIZE; i++) {
            for(int j = 1; j <= SIZE; ++j) {
                old_board[i][j] = board[i - 1][j - 1];
            }
        }
        // old board => new board by applying the rules
        int new_board[SIZE + 2][SIZE + 2] = { 0 };
        for(int i = 1; i <= SIZE; ++i) {
            for(int j = 1; j <= SIZE; ++j) {
                int num_of_live_neighbours =
                    old_board[i - 1][j - 1] +
                    old_board[i - 1][j] +
                    old_board[i - 1][j + 1] +
                    old_board[i][j - 1] +
                    old_board[i][j + 1] +
                    old_board[i + 1][j - 1] +
                    old_board[i + 1][j] +
                    old_board[i + 1][j + 1];
                if(old_board[i][j]) {
                    new_board[i][j] = (num_of_live_neighbours == 2 || num_of_live_neighbours == 3);
                }else {
                    new_board[i][j] = (num_of_live_neighbours == 3);
                }
            }
        }
        // output


        // Linux: unistd.h
        // Windows: windows.h (Sleep(ms))
        Sleep(1000);
        // Linux: stdlib.h (system("clear"))
        // Windows: stdlib.h (system("cls") clears screen)
        system("cls");
        // copy
        for(int i = 1; i <= SIZE; i++) {
            for(int j = 1; j <= SIZE; ++j) {
                old_board[i][j] = board[i][j];
            }
        }
    }
    // apply the rules:
    // for each cell, count the number of live neighbours
    return 0;
}