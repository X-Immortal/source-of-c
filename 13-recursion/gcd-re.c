//
// Created by xyx on 24-12-27.
//
#include <stdio.h>

int gcd(int a, int b);

int main(void) {
    printf("%d\n",gcd(12,20));

    return 0;
}

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}