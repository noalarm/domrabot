#ifndef STUDENT_H
#define STUDENT_H

#include "book.h"

struct Student {
    int knowledge;
    double *energy;
    struct Book *book;

    int (*study)(struct Student *self, int hours);
    void (*rest)(struct Student *self, double add);
};

struct Student *create_student(struct Book *b);
void destroy_student(struct Student *s);

#endif
