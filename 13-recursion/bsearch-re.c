//
// Created by xyx on 24-12-27.
//
#include <stdio.h>

#define LEN 10

int BinarySearch(int key, const int dict[], int low, int high);

int main(void) {

    return 0;
}

int BinarySearch(int key, const int dict[], int low, int high) {
    if(high < low) {
        return -1;
    }

    int mid = low + (high - low) / 2;
    if(key > dict[mid]) {
        return BinarySearch(key, dict, mid + 1, high);
    }

    if(key < dict[mid]) {
        return BinarySearch(key, dict, low, high - 1);
    }

    return mid;
}