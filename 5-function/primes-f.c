//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#include<stdbool.h>
bool IsPrime(int number);
int main() {
    int max = 0;
    scanf("%d",&max);

    // TODO: print primes between 1 and max
    for(int i = 2; i <= max; i++) {
        // decide if i is a prime
        // C99: _Bool
        // bool, true, false
        if(IsPrime(i)) {
            printf("%d ",i);
        }
    }
    return 0;
}
bool IsPrime(int number) {
    for(int j = 2; j * j <= number; j++) {
        if(number % j == 0) {
            return false;
        }
    }
    return true;
}