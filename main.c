#include <stdio.h>
#include "book.h"
#include "student.h"
#include "teacher.h"

int main() {
    struct Book *b = create_book();
    struct Student *s = create_student(b);
    struct Teacher *t = create_teacher();

    printf("Страниц в книге: %d\n", b->get_pages(b));

    s->study(s, 4);
    printf("После учебы: знания = %d, энергия = %.1f, книга = %d\n",
           s->knowledge, *(s->energy), *(b->condition));

    s->rest(s, 2.5);
    printf("После отдыха: энергия = %.1f\n", *(s->energy));

    int mark = t->ask(t, s);
    printf("Оценка: %d, настроение препода: %d\n", mark, *(t->mood));

    destroy_student(s);
    destroy_book(b);
    destroy_teacher(t);

    return 0;
}
