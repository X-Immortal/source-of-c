//
// Created by xyx on 24-9-27.
//
#include<stdio.h>

int main(void) {

    // const: constant
    // proper ways to name constants: capitals
    const double MOL = 6.02E23;
    const int GRAM_PER_MOL = 32;
    int gram = 6;
    double quantity =1.0 * gram / GRAM_PER_MOL * MOL;
    // e: exponent
    // g: significant

    printf("quantity : %.3e\nquantity : %.5g\n",quantity,quantity);
    return 0;
}