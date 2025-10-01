//
// Created by xyx on 24-9-27.
//
#include<stdio.h>
#include<math.h>

int main(void) {
    const double PI = 3.14159;
    int radius = 100;

    // proper ways to name variables: surfaceArea or surface_area
    // 3.14159: magic number
    double surface_area = 4 * PI * pow(radius,2);
    double volume = 4.0 / 3 * PI * pow(radius,3);

    // .4: precision
    // 15: width
    // -: flag
    // %15.f: right-justified
    // %-15.f: left-justified
    printf("%15.4f : surface_area\n%15.4f : volume\n",surface_area,volume);
    return 0;
}