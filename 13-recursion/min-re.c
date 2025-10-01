//
// Created by xyx on 24-12-27.
//
#include <stdio.h>

#define NUM 3

int numbers[NUM] = {65, 28, 37};

int Min(const int nums[], int len);

int main() {
    int min = Min(numbers,NUM);

    printf("%d\n",min);

    return 0;
}

int Min(const int nums[], int len) {
    if(len == 1) {
        return nums[0];
    }

    int partial_min = Min(nums, len - 1); // ask the mirror

    return partial_min < nums[len - 1] ? partial_min : nums[len - 1];
}