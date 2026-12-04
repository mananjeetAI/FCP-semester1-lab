#include <stdio.h>

struct Book {
    int id;
    char title[50];
    char author[50];
};

void readAndDisplay(struct Book *b) {
    printf("Enter book ID: ");
    scanf("%d", &b->id);
    printf("Enter title: ");
    scanf(" %[^\n]", b->title);
    printf("Enter author: ");
    scanf(" %[^\n]", b->author);
    printf("\nBook ID: %d\nTitle: %s\nAuthor: %s\n", b->id, b->title, b->author);
}

int main(void) {
    struct Book b;
    readAndDisplay(&b);
    return 0;
}
