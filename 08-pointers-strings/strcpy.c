//
// Created by xyx on 24-11-22.
//
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void StrCpy1(char *dest, const char *src);
void StrCpy2(char *dest, const char *src);
void StrCpy3(char *dest, const char *src);
void StrCpy4(char *dest, const char *src);
void StrCpy5(char *dest, const char *src);
void StrCpy6(char *dest, const char *src);
char *StrCpyStd(char *dest, const char *src);
char *StrNCpyStd(char *dest, const char *src, size_t max);
int main() {
    const char *src = "Hello World!";
    char *dest = malloc(strlen(src) + 1);
    StrCpyStd(dest,src);
    // strlen(dest);
    // strlen(StrCpyStd(dest,src));
    printf("dest = %s\n",dest);
    free(dest);
    return 0;
}
// src[] should be ended by '\0'
void StrCpy1(char *dest, const char *src) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
void StrCpy2(char *dest, const char *src) {
    int i = 0;
    // dest[i] = src[i]
    // dest[i] != '\0'
    while((dest[i] = src[i]) != '\0') {
        i++;
    }
}
void StrCpy3(char *dest, const char *src) {
    int i = 0;
    // src[i]: *(src + i)
    while((*(dest + i) = *(src + i)) != '\0') {
        i++;
    }
}
void StrCpy4(char *dest, const char *src) {
    // *dest = *src
    // *dest != '\0'
    while((*dest = *src) != '\0') {
        src++;
        dest++;
    }
}
void StrCpy5(char *dest, const char *src) {
    // *dest = *src
    // *dest != '\0'
    // dest++
    // src++
    // *++src: ++src, *src
    while((*dest++ = *src++) != '\0');
}
void StrCpy6(char *dest, const char *src) {
    while(*dest++ = *src++);
}
char *StrCpyStd(char *dest, const char *src) {
    for(char *s = dest; (*s++ = *src++) != '\0';);
    return dest;
}
char *StrNCpyStd(char *dest, const char *src, size_t max) {
    for(char *s = dest; max && (*s++ = *src) != '\0'; max--);
    return dest;
}