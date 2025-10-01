//
// Created by xyx on 24-12-27.
//
#include <stdio.h>

void WalkDownStairsIteration(int n);
void WalkDownStairsRecursion(int n);

// stack frame(栈帧)
int main() {
    WalkDownStairsIteration(5);

    return 0;
}

void WalkDownStairsIteration(int n) {
    while(n > 1) {
        printf("Walk down from %d to %d\n",n,n - 1);
        n--;
    }
}

void WalkDownStairsRecursion(int n) {
    if(n == 1) {
        return;
    }
    printf("Walk down from %d to %d\n",n,n - 1);
    WalkDownStairsRecursion(n - 1);
}