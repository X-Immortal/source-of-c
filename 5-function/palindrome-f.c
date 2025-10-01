//
// Created by xyx on 24-10-11.
//
#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define LEN 21
char string[LEN] = "";
bool IsPalindrome(const char str[], int len);
int main() {
    printf("Input a string containing at most 20 characters:");
    scanf("%20s",string);
    int len = strlen(string);
    printf("The length of \"%s\" is %d.\n",string,len);
    // TODO: test palindrome
    if(IsPalindrome(string,len)) {
        printf("The string is a palindrome.");
    }else {
        printf("The string is not a palindrome.");
    }
    return 0;
}
bool IsPalindrome(const char str[], int len) {
    for(int i = 0, j = len - 1; i < j; i++, j--) {
        if(str[i] != str[j]) {
            return false;
        }
    }
    return true;
}