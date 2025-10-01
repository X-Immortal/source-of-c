//
// Created by xyx on 24-11-29.
//
#include <stdio.h>
// argc: argument count
// argv: argument vector
// argv[0]: program name
// argv[1 ... argc - 1]: command-line arguments
// argv[argc]: NULL pointer
int main(int argc, char *argv[]) {
    // for version with argv
    for(int i = 0; i < argc; ++i) {
        printf("%s\n",argv[i]);
    }

    // for version with pointers
    // argv: char *[]: char **
    // ptr: char **
    for(char **ptr = argv + 1; *ptr != NULL; ptr++) {
        printf("%s\n",*ptr);
    }

    // while version with pointers
    char **ptr1 = argv;
    while(*++ptr1 != NULL) {
        printf("%s\n",*ptr1);
    }
    return 0;
}