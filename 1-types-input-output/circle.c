//
// Created by xyx on 24-9-27.
//

#include <stdio.h>

int main(void) {
    int radius = 10;

    // &radius: address-of
    // radius = 20: assignment statement
    double circumference = 2 * 3.14159 * radius;
    double area = 3.14159 * radius * radius;

    // .2: precision
    printf("circumference = %.2f\n",circumference);
    printf("area = %.2f\n",area);
    return 0;
}