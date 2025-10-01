//
// Created by xyx on 24-12-6.
//
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define LEN 10
typedef int (*__compar_fn_t)(const void *, const void *);
char *musicians[LEN] = {
    "Cui Jian",
    "Dou Wei",
    "ErShou Rose",
    "Hu Mage",
    "Li Zhi",
    "Luo Dayou",
    "Wan Qing",
    "Yao",
    "Zhang Chu",
    "Zuo Xiao"
};
__compar_fn_t CompareFunction(bool);
int CompareStr(const void *left, const void *right);
// CI: case insensitive
int CompareStrCI(const void *left, const void *right);
int main() {
    char *key_name = "Zhang Chu";
    char **name_ptr = bsearch(&key_name,musicians,
        sizeof(musicians) / sizeof(*musicians),
        sizeof(*musicians),
        CompareStr);
    if(name_ptr == NULL) {
        printf("Not Found\n");
    }else {
        printf("Found at %lld\n",name_ptr - musicians);
    }


    char **argv;
    int *names[10];
    int (*musician_score_table)[10];
    char *StrCpyStd(char *dest, const char *src);
    int (*comp)(const void *, const void *);
    int atexit(void (*func)(void));
    void (*signal(int sig, void (*handler)(int)))(int);
    char (*(*func(int num, char *str))[3])(void);
    char (*(*arr[3]))(void)[5];
    return 0;
}
int CompareStr(const void *left, const void *right) {
    char * const *left_str = left;
    char * const *right_str = right;
    return strcmp(*left_str,*right_str);
}
int CompareStrCI(const void *left, const void *right) {

}
int (*CompareFunction(bool is_sensitive))(const void *, const void *){
    return is_sensitive ? &CompareStr : &CompareStrCI;
}