#include <stdlib.h>
#include "student.h"

int student_study(struct Student *self, int hours) {
    if (*(self->energy) < hours || *(self->book->condition) == 0) {
        return 0;
    }

    *(self->energy) = *(self->energy) - hours;
    self->book->read(self->book, hours * 10);
    self->knowledge = self->knowledge + hours * 5;

    return hours * 5;
}

void student_rest(struct Student *self, double add) {
    *(self->energy) = *(self->energy) + add;
}

struct Student *create_student(struct Book *b) {
    struct Student *s = (struct Student *)malloc(sizeof(struct Student));

    s->knowledge = 0;
    s->energy = (double *)malloc(sizeof(double));
    *(s->energy) = 10.0;
    s->book = b;

    s->study = student_study;
    s->rest = student_rest;

    return s;
}

void destroy_student(struct Student *s) {
    free(s->energy);
    free(s);
}
