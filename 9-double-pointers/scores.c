//
// Created by xyx on 24-11-29.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define NUM_OF_MUSICIANS 4
#define NUM_OF_SCORES 3
void Print(const int table[][NUM_OF_SCORES], int num_of_musicians);
int main() {
    // C, Java, Python scores of several musicians
    // TODO: (1) initialize scores with a 2D array
    int scores[NUM_OF_MUSICIANS][NUM_OF_SCORES] = {
        {0, 10, 20},
        {10, 20, 30},
        {20, 30, 40},
        {30, 40, 50}
    };

    // TODO: (2) Dynamically allocate memory for scores
    // malloc here
    int (*scores_malloc)[NUM_OF_SCORES] = malloc(NUM_OF_MUSICIANS * sizeof(*scores_malloc));
    free(scores_malloc);

    // ptr_scores here
    int (*ptr_scores)[NUM_OF_SCORES] = scores;
    return 0;
}
void Print(const int table[][NUM_OF_SCORES], int num_of_musicians) {
    for(int i = 0; i < num_of_musicians; ++i) {
        for(int j = 0; j < NUM_OF_SCORES; ++j) {
            // table[i][j]: *(*(table + i) + j)
            // table: int (*)[3]
            // table + i: int (*)[3] (table + 2)
            // *(table + i): int[3]; int *  *(table + 2)
            // *(table + i) + j: int *      *(table + 2) + 1
            // *(*(table + i) + j): int     *(*(table + 2) + 1)
            printf("table[%d][%d]: %d\n\n",i,j,table[i][j]);
        }
    }
}