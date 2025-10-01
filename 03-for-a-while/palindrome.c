//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define LEN 21
char string[LEN] = "";
int main() {
    printf("Input a string containing at most 20 characters:");
    scanf("%20s",string);
    int len = strlen(string);
    printf("The length of \"%s\" is %d.\n",string,len);
    // TODO: test palindrome
    bool is_palindrome = true;
    for(int i = 0, j = len - 1; i < j; i++, j--) {
        if(string[i] != string[j]) {
            is_palindrome = false;
            break;
        }
    }
    if(is_palindrome) {
        printf("The string is a palindrome.");
    }else {
        printf("The string is not a palindrome.");
    }
    return 0;
}