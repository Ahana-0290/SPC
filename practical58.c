/* Write a C program using typedef and structures to store details of books (title, author, price) and display books priced above 500. */
#include <stdio.h>

typedef struct {
    char title[50];
    char author[50];
    float price;
} Book;

int main() {
    Book b[3] = {
        {"Let Us C", "Yashwant Kanetkar", 450.0},
        {"The C Programming Language", "Kernighan & Ritchie", 650.0},
        {"Code Complete", "Steve McConnell", 899.0}
    };

    printf("Books priced above 500:\n");
    for (int i = 0; i < 3; i++) {
        if (b[i].price > 500.0) {
            printf("Title: %s | Author: %s | Price: %.2f\n",
                   b[i].title, b[i].author, b[i].price);
        }
    }
    return 0;
}
