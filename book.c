#include <stdlib.h>
#include "book.h"

int book_get_pages(struct Book *self) {
    return self->pages;
}

void book_read(struct Book *self, int pages) {
    *(self->condition) = *(self->condition) - pages / 10;
    if (*(self->condition) < 0) {
        *(self->condition) = 0;
    }
}

struct Book *create_book(void) {
    struct Book *b = malloc(sizeof(struct Book));

    b->pages = DEF_B_PAGES;
    b->condition = malloc(sizeof(int));
    *(b->condition) = DEF_B_COND;

    b->get_pages = book_get_pages;
    b->read = book_read;

    return b;
}

void destroy_book(struct Book *b) {
    free(b->condition);
    free(b);
}
