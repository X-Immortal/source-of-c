//
// Created by xyx on 24-11-29.
//
#include<stdio.h>
#include <string.h>
#define LEN 10
void SelectionSort(char *arr[], int len);
int GetMinIndex(const char *arr[], int len, int begin);
void SwapIndex(const char **left_index, const char **right_index);
void Print(const char *arr[], int len);
int main() {
    char *musicians[LEN] = {
        "Luo Dayou",
        "Cui Jian",
        "Dou Wei",
        "Zhang Chu",
        "Wan Qing",
        "Li Zhi",
        "Yao",
        "ZuoXiao",
        "ErShou Rose",
        "Hu Mage"
    };

    Print(musicians,LEN);
    SelectionSort(musicians,LEN);
    Print(musicians,LEN);

    // const int var = 0;
    // var = 10;
    // you can't do this

    // int var = 0;
    // const int *ptr_var = &var;
    // *ptr_var = 10;
    // // you can't do this too
    // var = 100;
    // but you can do this


    return 0;
}
void SelectionSort(char *arr[], int len) {
    for(int i = 0; i < len; i++) {
        int min = GetMinIndex(arr,len,i);
        // arr: char *[]
        // arr + i: char *[]: char **
        SwapIndex(arr + i,arr + min);
    }
}
int GetMinIndex(const char *arr[], int len, int begin) {
    const char *min = arr[begin];
    int min_index = begin;
    for(int i = begin + 1; i < len; i++) {
        if(strcmp(min,arr[i]) > 0) {
            min = arr[i];
            min_index = i;
        }
    }
    return min_index;
}
void SwapIndex(const char ** const left_index, const char ** const right_index) {
    const char *temp = *left_index;
    *left_index = *right_index;
    *right_index = temp;
}
// const int *arr <=> int const *arr
// const int * const arr:
// neither (*arr) nor (arr) can be changed
void Print(const char *arr[], int len) {
    // *(arr + 10) = 100;
    // arr[10] = 100;
    // you can't do this
    printf("\n");
    for(int i = 0; i < len; i++) {
        // arr: char *[]
        // arr[i]: char *
        printf("%s ",arr[i]);
    }
    printf("\n");
}