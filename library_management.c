// library management system in C

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Maximum number of books
#define MAX_BOOKS 100

// Book structure
struct Book {
    int id;
    char title[100];
    char author[50];
    int year;
};

struct Book books[MAX_BOOKS];
int book_count = 0;

// Function prototypes
void addBook() {
    if (book_count >= MAX_BOOKS) {
        printf("Library full!\n");
        return;
    }
    struct Book b;
    printf("Enter Book ID: ");
    scanf("%d", &b.id);
    printf("Enter Title: ");
    scanf(" %[^\n]", b.title);
    printf("Enter Author: ");
    scanf(" %[^\n]", b.author);
    printf("Enter Year of Publication: ");
    scanf("%d", &b.year);

    books[book_count++] = b;
    printf("Book added successfully!\n");
}

// Function to display all books
void displayBooks() {
    if (book_count == 0) {
        printf("No books found.\n");
        return;
    }
    printf("\n--- Book Records ---\n");
    for (int i = 0; i < book_count; i++) {
        printf("ID: %d | Title: %s | Author: %s | Year: %d\n",
               books[i].id, books[i].title, books[i].author, books[i].year);
    }
}

// Function to search for a book by ID
void searchBook() {
    int id;
    printf("Enter Book ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < book_count; i++) {
        if (books[i].id == id) {
            printf("Found: ID: %d | Title: %s | Author: %s | Year: %d\n",
                   books[i].id, books[i].title, books[i].author, books[i].year);
            return;
        }
    }
    printf("Book not found.\n");
}

// Function to update a book's details
void updateBook() {
    int id;
    printf("Enter Book ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < book_count; i++) {
        if (books[i].id == id) {
            printf("Enter new Title: ");
            scanf(" %[^\n]", books[i].title);
            printf("Enter new Author: ");
            scanf(" %[^\n]", books[i].author);
            printf("Enter new Year of Publication: ");
            scanf("%d", &books[i].year);
            printf("Record updated successfully!\n");
            return;
        }
    }
    printf("Book not found.\n");
}

// Function to delete a book by ID
void deleteBook() {
    int id;
    printf("Enter Book ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < book_count; i++) {
        if (books[i].id == id) {
            for (int j = i; j < book_count - 1; j++) {
                books[j] = books[j + 1];
            }
            book_count--;
            printf("Book deleted successfully!\n");
            return;
        }
    }
    printf("Book not found.\n");
}

// Main function
int main() {
    int choice;
    while (1) {
        printf("\n--- Library Management System ---\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Update Book\n");
        printf("5. Delete Book\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                displayBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                updateBook();
                break;
            case 5:
                deleteBook();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}