//
// Created by xyx on 24-11-22.
//
#include <stdio.h>
int Strlen1(const char *s);
int Strlen2(const char *s);
int Strlen3(const char *s);
size_t StrlenStd(const char *s);
size_t StrNLenGLibc(const char *s, size_t max);
int main() {
    return 0;
}
int Strlen1(const char *s) {
    int len = 0;
    while(s[len] != '\0') {
        len++;
    }
    return len;
}
int Strlen2(const char *s) {
    int len = 0;
    // s[len] != '\0'
    // len++
    while(s[len++] != '\0');
    return len - 1;
}
int Strlen3(const char *s) {
    int len = -1;
    // ++len
    // s[len] != '\0';
    while(s[++len] != '\0');
    return len;
}
size_t StrlenStd(const char *s) {
    const char *sc;
    for(sc = s; *sc != '\0'; ++sc);
    return sc - s;
}
size_t StrNLenGLibc(const char *s, size_t max) {
    size_t count = 0;
    while(max && *s) {
        count++;
        s++;
        max--;
    }
    return count;
}