//
// Created by xyx on 24-9-20.
//

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    printf("I have got a number from 1 to 100\nPlease guess it\n");
    int random_number, guess_number;
    srand(time(NULL));
    random_number = rand() % 100 + 1;
    for(int i = 1; i <= 7; i++) {
        printf("You still have %d opportunities\nPlease enter the guess number:",8 - i);
        scanf("%d", &guess_number);
        if(guess_number < random_number) {
            printf("Greater than that!\n");
        } else if(guess_number > random_number) {
            printf("Less than that!\n");
        } else {
            printf("You are right!");
            return 0;
        }
    }
    printf("Sorry,you failed!");
    return 0;
}
