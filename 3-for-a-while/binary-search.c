//
// Created by xyx on 24-10-11.
//

#include <stdio.h>

#define LEN 10

int dictionary[LEN] = {1, 1, 2, 3, 5, 8, 13, 21, 34, 55};

int main(void) {
    int key;
    scanf("%d", &key);
    int low = 0, high = LEN - 1, index = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (dictionary[mid] == key) {
            index = mid;
            // to find the minimum of index
            high = mid - 1;
        } else if (dictionary[mid] > key) {
            high = mid - 1;
        } else if (dictionary[mid] < key) {
            low = mid + 1;
        }
    }
    printf("The index of %d is %d", key, index);
    return 0;
}
