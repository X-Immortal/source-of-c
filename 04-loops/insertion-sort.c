//
// Created by xyx on 24-10-18.
//

#include<stdio.h>

#define MAX_LEN 10000
#define RANGE 10

int main() {
    int numbers[MAX_LEN] = {0};
    int size = 0;
    scanf("%d", &size);
    // TODO: insertion sort
    // use binary search
    for (int i = 1; i < size; i++) {
        // numbers[0 .. i - 1] is already sorted
        int key = numbers[i];
        int j = i - 1;
        while (j >= 0 && numbers[j] > key) {
            numbers[j + 1] = numbers[j];
            j--;
        }
        numbers[j + 1] = key;
    }
    return 0;
}
