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
    struct Teacher *t = malloc(sizeof(struct Teacher));

    t->strictness = DEF_T_STRICK;
    t->mood = (int *)malloc(sizeof(int));
    *(t->mood) = DEF_T_MOOD;

    t->ask = teacher_ask;

    return t;
}

void destroy_teacher(struct Teacher *t) {
    free(t->mood);
    free(t);
}
