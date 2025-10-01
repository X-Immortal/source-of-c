//
// Created by xyx on 24-11-22.
//
#include <stdio.h>
int main() {
    // char msg[] = {'H', 'e', ..., '!', '\0'};
    char msg[] = "Hello World!";
    msg[0] = 'N';
    printf("%s\n",msg);

    // char [15]
    // "Goodbye World!" is a string literal
    // string literal is in "Text"(只读区域)
    char *ptr_msg = "Goodbye World!";
    ptr_msg[0] = 'N';
    printf("%s\n",ptr_msg);

    return 0;
}