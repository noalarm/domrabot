#include <stdlib.h>
#include "teacher.h"

int teacher_ask(struct Teacher *self, struct Student *s) {
    int grade = 2;

    if (s->knowledge >= 15) {
        grade = 5;
        *(self->mood) = *(self->mood) + 1;
    } else if (s->knowledge >= 5) {
        grade = 3;
        *(self->mood) = *(self->mood) - 1;
    } else {
        *(self->mood) = *(self->mood) - self->strictness;
    }

    return grade;
}

struct Teacher *create_teacher(void) {
    struct Teacher *t = (struct Teacher *)malloc(sizeof(struct Teacher));

    t->strictness = 2;
    t->mood = (int *)malloc(sizeof(int));
    *(t->mood) = 5;

    t->ask = teacher_ask;

    return t;
}

void destroy_teacher(struct Teacher *t) {
    free(t->mood);
    free(t);
}
