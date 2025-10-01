//
// Created by xyx on 24-11-22.
//
#include <stdio.h>
int StrCmp(const char *s1, const char *s2);
int StrCmpStd(const char *s1, const char *s2);
int StrCmpGLibc(const char *s1, const char *s2);
int main() {
    return 0;
}
int StrCmp(const char *s1, const char *s2) {
    while(*s1 == *s2 && *s1 != '\0') {
        s1++;
        s2++;
    }

    // *s1 == *s2 == '\0'
    // *s1 != *s2

    return * (const unsigned char *)s1 - * (const unsigned char *)s2;
    // return *s1 > *s2 ? 1 : -1;
}
int StrCmpStd(const char *s1, const char *s2) {
    for(; *s1 == *s2; s1++, s2++) {
        if(*s1 == '\0') {
            return 0;
        }
    }
    return * (const unsigned char *)s1 - * (const unsigned char *)s2;
}
int StrCmpGLibc(const char *p1, const char *p2) {
    const unsigned char *s1 = (const unsigned char *)p1;
    const unsigned char *s2 = (const unsigned char *)p2;

    do {
        c1 = *s1++;
        c2 = *s2++;

    }
}