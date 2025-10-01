//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#define LEN 20
int numbers[LEN] = { 0 };
void SelectionSort(int arr[], int len);
void Print(const int arr[], int len);
int GetMinIndex(const int arr[], int len, int begin);
void Swap(int arr[], int left_index, int right_index);
int main() {
    int len = -1;
    // stream
    // input failure: EOF (-1)
    // match failure: assigned items (>= 0)
    // to end the input stream: Ctrl + D(Linux)   Ctrl + Z(Windows,but probably unusable)
    while(scanf("%d",&numbers[++len]) != EOF);
    // sizeof numbers / sizeof(numbers[0])
    // TODO: selection sort
    for(int i = 0; i < len; i++) {
        // find the minimum of numbers[i .. n - 1]
        int min = numbers[i];
        int min_index = i;
        for(int j = i + 1; j < len; j++) {
            if(min > numbers[j]) {
                min = numbers[j];
                min_index = j;
            }
        }
        // swap numbers[i] and numbers[min_index]
            int temp = numbers[min_index];
            numbers[min_index] = numbers[i];
            numbers[i] = temp;
        }
    }
    for(int i = 0; i < len; i++) {
        printf("%d ",numbers[i]);
    }
    return 0;
}
void SelectionSort(int arr[], int len) {

}
void Print(const int arr[], int len) {

}
int GetMinIndex(const int arr[], int len, int begin) {
    // find the minimum of numbers[i .. n - 1]
    int min = arr[begin];
    int min_index = begin;
    for(int j = begin + 1; j < len; j++) {
        if(min > arr[j]) {
            min = arr[j];
            min_index = j;
        }
    }
    return min_index;
}
void Swap(int arr[], int left_index, int right_index) {
    int temp = arr[left_index];
    arr[left_index] = arr[right_index];
    arr[right_index] = temp;
}