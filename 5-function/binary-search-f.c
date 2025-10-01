//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#define LEN 10
// global variable
// file scope
// use it less
const int dictionary[LEN] = { 1, 1, 2 ,3 ,5, 8, 13, 21, 34, 55 };
int BinarySearch(int key, const int dict[], int len);
int main() {
    int key;
    scanf("%d",&key);
    int index = BinarySearch(key,dictionary,LEN);
    if(index == -1) {
        printf("%d is not in the dictionary\n",key);
    }else {
        printf("The index of %d is %d\n",key,index);
    }
    return 0;
}
// dict: int[]
// dictionary: const int[]
// UB
int BinarySearch(int key, const int dict[], int len) {
    int low = 0, high = len - 1;
    // function scope
label:
    while(low <= high) {
        int mid = (low + high) / 2;
        if(dict[mid] == key) {
            return mid;
        }else if(dict[mid] > key) {
            high = mid - 1;
        }else if(dict[mid] < key) {
            low = mid + 1;
            goto label;
        }
    }
    return -1;
}