//
// Created by xyx on 24-9-29.
//
#include<stdio.h>
int main() {
    int year = 0;
    scanf("%d",&year);
    int leap = 0;
    // TODO: leap year or not (logical expressions)
    // &&: and (&)
    // ||: or (|)
    // !: not
    // short-circuit
    if((year % 4 == 0 && year % 100 != 0) ||
        year % 400 == 0) {
        leap = 1;
    }

    leap = (year % 4 == 0 && year % 100 != 0) ||
        year % 400 == 0;

    /* 0 is false, all the other numbers are true
    if(leap) {

    }*/
    if(leap == 0) {
        printf("%d is a common year",year);
    }
    if(leap == 1) {
        printf("%d is a leap year",year);
    }
    return 0;
}
