#ifndef TEACHER_H
#define TEACHER_H

#include "student.h"

struct Teacher {
    int strictness;
    int *mood;

    int (*ask)(struct Teacher *self, struct Student *s);
};

struct Teacher *create_teacher(void);
void destroy_teacher(struct Teacher *t);

#endif
