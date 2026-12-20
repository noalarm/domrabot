#ifndef BOOK_H
#define BOOK_H

#define DEF_B_PAGES 200
#define DEF_B_COND 100

struct Book {
    int pages;
    int *condition;

    int (*get_pages)(struct Book *self);
    void (*read)(struct Book *self, int pages);
};

struct Book *create_book(void);
void destroy_book(struct Book *b);

#endif
