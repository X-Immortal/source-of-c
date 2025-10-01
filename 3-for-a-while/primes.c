//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#include<stdbool.h>
int main() {
    int max = 0;
    scanf("%d",&max);

    // TODO: print primes between 1 and max
    for(int i = 2; i <= max; i++) {
        // decide if i is a prime
        // C99: _Bool
        // bool, true, false
        bool prime = true;
        // just need to continue it until sqrt(i)
        for(int j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                prime = false;
                break;
            }
        }
        if(prime) {
            printf("%d ",i);
        }
    }
    return 0;
}