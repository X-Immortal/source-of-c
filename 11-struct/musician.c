//
// Created by xyx on 24-12-13.
//
#include <stdio.h>
// #include <stddef.h>
#include <string.h>
#include <stdlib.h>

#define offsetof(TYPE, MEMBER) ((size_t) &(((TYPE *)0)->MEMBER))

enum gender {
    MALE, // = 0
    FEMALE, // = 1
    UNKNOWN, // = 2
    KINDS_OF_GENDER, // = 3
};

typedef struct score {
    int c_score;
    int java_score;
    int python_score;
} Score;
// member, field
// tag
typedef struct musician {
    char *name;
    enum gender gender;
    char *first_album;
    Score score;
    union {
        int paper;
        double funding;
        int award;
        char *text;
    } year_end_summary;
    enum {
        PAPERS,
        FUNDINGS,
        AWARDS,
        TEXTS,
        KINDS_OF_YEAR_END_SUMMARY
    } kinds;
} Musician;

void Print(Musician *m);
int CompareMusicianByName(const void *left, const void *right);

int main(void) {
    // printf("Sizeof(Musician) = %zu\n",sizeof(Musician));
    // printf("Offset of c_score = %zu\n",offsetof(Musician,c_score));
    struct musician luo = {
        "Dayou Luo",
        MALE,
        "ZhiHuZheYe",
        90,
        80,
        70,
        .year_end_summary.paper = 20,
        .kinds = PAPERS
    };
    struct musician cui = {
        .name = "Jian Cui",
        .gender = MALE,
        .first_album = "XinChangZhengLuShangDeYaoGun",
        .score = {
            .c_score = 100,
            .java_score = 90,
            .python_score = 80
        },
        .year_end_summary.funding = 100000000,
        .kinds = FUNDINGS
    };
    Musician zhang = {
        "Chu Zhang",
        MALE,
        "YiKeBuKenMeiSuDeXin",
        90,
        80,
        70,
        .year_end_summary.award = "",
        .kinds = AWARDS
    };
    Musician guo = zhang;
    Musician m[] = {luo,cui,zhang};
    qsort(m,3,sizeof(*m),CompareMusicianByName);
    for(int i = 0; i < 3; ++i) {
        Print(&m[i]);
    }
    return 0;
}

void Print(Musician *m) {
    printf("%s\t%c\t%d\t%d\t%d\n",
        // ->: arrow operator
            m->name,
            m->gender,
            m->score.c_score,
            m->score.java_score,
            m->score.python_score);
    switch(m->kinds) {
        case PAPERS:
            break;
        case FUNDINGS:
            break;
        case AWARDS:
            break;
        case TEXTS:
            break;
        default:
            break;
    }
}

int CompareMusicianByName(const void *left, const void *right) {
    const Musician *m1 = left;
    const Musician *m2 = right;

    return strcmp(m1->name, m2->name);

    // char *const *m1_name_ptr = left;
    // char *const *m2_name_ptr = right;
    //
    // return strcmp(*m1_name_ptr, *m2_name_ptr);
}