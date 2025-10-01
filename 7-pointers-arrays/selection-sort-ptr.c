//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#include <stdlib.h>
#define LEN 5

void SelectionSort(int arr[], int len);

int GetMinIndex(const int *arr, int len, int begin);

void Swap(int arr[], int left_index, int right_index);

void SwapIndex(int *left_index, int *right_index);

void Print(int arr[], int len);

int main() {
    int len = 0;
    scanf("%d", &len);

    // const int var = 0;
    // var = 10;
    // you can't do this

    // int var = 0;
    // const int *ptr_var = &var;
    // *ptr_var = 10;
    // // you can't do this too
    // var = 100;
    // but you can do this


    // int numbers[LEN] = {5, 2, 8, 1, 9};
    // void* can be converted to any type
    int *numbers = malloc(len * sizeof(*numbers));
    if (numbers == NULL) {
        exit(1);
    }
    for (int i = 0; i < len; ++i) {
        scanf("%d", &numbers[i]);
    }
    SelectionSort(numbers, len);
    Print(numbers,LEN);
    free(numbers);
    return 0;
}

void SelectionSort(int arr[], int len) {
    for (int i = 0; i < len; i++) {
        int min = GetMinIndex(arr, len, i);
        // swap numbers[i] and numbers[min_index]
        // &arr[i] <=> &(*(arr + i)) <=> arr + i
        SwapIndex(&arr[i], &arr[min]);
        // Swap(arr,i,min);
    }
}

int GetMinIndex(const int *arr, int len, int begin) {
    // find the minimum of numbers[i .. n - 1]
    int min = arr[begin];
    int min_index = begin;
    for (int i = begin + 1; i < len; i++) {
        // int*
        // arr[i]: *(arr + i) <=> *(i + arr) <=> i[arr]
        // p + i, p - i, p - q
        if (min > arr[i]) {
            min = arr[i];
            min_index = i;
        }
    }
    return min_index;
}

void Swap(int arr[], int left_index, int right_index) {
    int temp = arr[left_index];
    arr[left_index] = arr[right_index];
    arr[right_index] = temp;
}

void SwapIndex(int *left_index, int *right_index) {
    int temp = *left_index;
    *left_index = *right_index;
    *right_index = temp;
}

// const int *arr <=> int const *arr
// const int * const arr:
// neither (*arr) nor (arr) can be changed
void Print(const int *arr, int len) {
    // *(arr + 10) = 100;
    // arr[10] = 100;
    // you can't do this
    printf("\n");
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
