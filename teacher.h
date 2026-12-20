#ifndef TEACHER_H
#define TEACHER_H

#include "student.h"

#define DEF_T_STRICK 2 
#define DEF_T_MOOD 5

struct Teacher {
    int strictness;
    int *mood;

    int (*ask)(struct Teacher *self, struct Student *s);
};

struct Teacher *create_teacher(void);
void destroy_teacher(struct Teacher *t);

#endif
