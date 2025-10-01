//
// Created by xyx on 24-9-29.
//
#include<stdio.h>
int main() {
    int a = 0;
    int b = 0;
    int c = 0;
    scanf("%d%d%d",&a,&b,&c);

    // TODO: calculate the minimum of a, b and c
    int min = 0;
    if(a < b) {
        if(a < c) {
            min = a;
        }
        else {  // a < b and a >= c
             min = c;
            }
        }
    else{  // a >= b
        if(b < c) {
            min = b;
        }
        else {  // a >= b and b >= c
            min = c;
        }
    }
        printf("min{%d,%d,%d} = %d",a,b,c,min);
    return 0;
}