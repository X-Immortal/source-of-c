//
// Created by xyx on 24-12-6.
//
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#define NUM_OF_PARTITIONS 1000000
double Integrate(double low, double high, double (*f)(double));
double Square(double x);
int main(void) {
    double low = 0.0;
    double high = 1.0;
    double integration = 0.0;
    // integration = Integrate(low,high,Square);
    // printf("%f",integration);

    // double (*funcs[])(double) = {sin, cos, Square};
    // for(int i = 0; i < 3; ++i) {
    //     printf("Integration: %f\n",Integrate(low,high,funcs[i]));
    // }

    // sizeof(function name): ub
    // &func: func will not be converted into a pointer automatically

    return 0;
}
double Integrate(double low, double high, double (*f)(double)) {
    double interval = (high - low) / NUM_OF_PARTITIONS;

    double sum = 0.0;
    for(int i = 0; i < NUM_OF_PARTITIONS; ++i) {
        double xi = low + i * interval;
        // double yi = f(xi);
        double yi = (*f)(xi);

        sum += yi * interval;
        double y = sin(0.5);
    }
    return sum;
}
double Square(double x) {
    return x * x;
}