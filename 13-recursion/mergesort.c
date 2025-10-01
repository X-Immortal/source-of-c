//
// Created by xyx on 24-12-27.
//
#include <stdio.h>
#include <string.h>

#define LEN 7

void MergeSort(int nums[], int left, int right);
void Print(const int nums[], int len);
// nums[left .. mid], nums[mid + 1 .. right] => nums[left .. right]
void Merge(int nums[], int left, int mid, int right);

int main(void) {
    int nums[LEN] = {38, 27, 43, 3, 9, 82, 10};

    MergeSort(nums, 0, LEN - 1);

    return 0;
}

void MergeSort(int nums[], int left, int right) {
    if(left == right) {
        return;
    }

    int mid = (left + right) / 2;
    MergeSort(nums, left, mid);
    MergeSort(nums, mid + 1, right);
    Merge(nums, left, mid, right);
}

void Print(const int nums[], int len) {

}

void Merge(int nums[], int left, int mid, int right) {
    int temp1[mid - left + 1], temp2[right - mid];
    memcpy(temp1, &nums[left], (mid - left + 1) * sizeof(int));
    int i = left, j = mid + 1, num = left;
    while(i <= mid && j <= right) {
        if(nums[])
    }
}