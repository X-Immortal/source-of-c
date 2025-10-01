//
// Created by xyx on 24-9-27.
//
#include<stdio.h>
#include<ctype.h>
int main(void) {
    char first_name[] = "Chu";
    char last_name[] = "Zhang";
    char gender = 'm' - 'a' + 'A';

    int birth_month = 11;
    int birth_day = 17;
    int birth_year = 1968;
    char weekday[] = "Tuesday";

    int c_score = 50;
    int music_score = 99;
    int medicine_score = 78;

    double mean = ;
    double sd = ;

    printf("%s\t%s\t%c\n"
            "%.2d-%.2d-%.4d\t%.3s.\n"
            "%f\t%f\t%d\n"
            "%.1f\t%.2f\t%d%%\n",
            first_name,last_name,toupper(gender),
            birth_month,birth_day,birth_year,weekday,
            c_score,music_score,medicine_score,
            )
}