//
// Created by xyx on 24-12-6.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define LEN 10
// typedef int (*)(const void *, const void *) CompareFunctionPtr;
typedef int (*CompareFunctionPtr)(const void *, const void *);
int CompareInts(const void *left, const void *right);
int CompareStr(const void *left, const void *right);
int CompareStrWrong(const void *left, const void *right);

void PrintInts(const int integers[], int len);
int main(void) {
    int integers[] = {-2, 99, 0, -743, 2, INT_MIN, 4};
    int size_of_integers = sizeof(integers) / sizeof(*integers);
    int (*comp)(const void *, const void *) = CompareInts;
    qsort(integers,size_of_integers,sizeof(*integers), CompareInts);
    PrintInts(integers,size_of_integers);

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
    int size_of_musicians = sizeof(musicians) / sizeof(*musicians);
    comp = CompareStr;
    qsort(musicians,size_of_musicians,sizeof(*musicians),comp);
    return 0;
}

// left, right: int *
int CompareInts(const void *left, const void *right) {
    int left_val = *(const int *)left;
    int right_val = *(const int *)right;
    return (left_val > right_val) - (left_val < right_val);
}
void PrintInts(const int integers[], int len) {
    for(int i = 0; i < len; ++i) {
        printf("%d ",integers[i]);
    }
}
// left, right: char **
int CompareStr(const void *left, const void *right) {
    char * const *left_str = left;
    char * const *right_str = right;
    return strcmp(*left_str,*right_str);
}
int CompareStrWrong(const void *left, const void *right) {
    const char *pp1 = left;
    const char *pp2 = right;
    return strcmp(left,right);
}