#include <stdio.h>
#include <string.h>
#define MAX_BOOKS 100
typedef struct {
    int id;
    char title[50];
    char author[50];
    int totalCopies;
    int availableCopies;
} Book;
Book books[MAX_BOOKS];
int count = 0;
int findBook(int id);
void addBook(void);
void displayBooks(void);
void searchBook(void);
void issueBook(void);
void returnBook(void);
int findBook(int id)
{
    int i;
    for (i = 0; i < count; i++) {
        if (books[i].id == id)
        return i;
    }
    return -1;
}
void addBook(void)
{
    Book b;
    if (count >= MAX_BOOKS) {
        printf("Library record limit reached.\n");
        return;
    }
    printf("Enter book ID: ");
    scanf("%d", &b.id);
    if (findBook(b.id) != -1) {
        printf("Book ID already exists.\n");
        return;
    }
    printf("Enter book title (one word): ");
    scanf("%49s", b.title);
    printf("Enter author name (one word): ");
    scanf("%49s", b.author);
    printf("Enter total number of copies: ");
    scanf("%d", &b.totalCopies);
    if (b.totalCopies <= 0) {
        printf("Number of copies must be positive.\n");
        return;
    }
    b.availableCopies = b.totalCopies;
    books[count] = b;
    count++;
    printf("Book added successfully.\n");
}
void displayBooks(void)
{
    int i;
    if (count == 0) {
    printf("No book records available.\n");
    return;
}
printf("\n%-6s %-20s %-20s %-8s %-10s\n","ID", "Title", "Author", "Total", "Available");
printf("----------------------------------------------------------------\n");
for (i = 0; i < count; i++) {
    printf("%-6d %-20s %-20s %-8d %-10d\n",books[i].id, books[i].title, books[i].author,books[i].totalCopies, books[i].availableCopies);
    }
}
void searchBook(void)
{
    int id, index;
    printf("Enter book ID to search: ");
    scanf("%d", &id);
    index = findBook(id);
    if (index == -1) {
        printf("Book not found.\n");
    }
    else {
        printf("\nBook ID : %d\n", books[index].id);
        printf("Title : %s\n", books[index].title);
        printf("Author : %s\n", books[index].author);
        printf("Total copies : %d\n", books[index].totalCopies);
        printf("Available copies : %d\n", books[index].availableCopies);
    }
}
void issueBook(void)
{
    int id, index;
    printf("Enter book ID to issue: ");
    scanf("%d", &id);
    index = findBook(id);
    if (index == -1) {
        printf("Book not found.\n");
    }
    else if (books[index].availableCopies <= 0) {
        printf("No copies are currently available.\n");
    }
    else {
        books[index].availableCopies--;
        printf("Book issued successfully.\n");
        printf("Available copies: %d\n", books[index].availableCopies);
    }
}
void returnBook(void)
{
    int id, index;
    printf("Enter book ID to return: ");
    scanf("%d", &id);
    index = findBook(id);
    if (index == -1) {
        printf("Book not found.\n");
    }
    else if (books[index].availableCopies >= books[index].totalCopies) {
        printf("All copies are already in the library.\n");
    }
    else {
        books[index].availableCopies++;
        printf("Book returned successfully.\n");
        printf("Available copies: %d\n", books[index].availableCopies);
    }
}
int main(void)
{
    int choice;
    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add book\n");
        printf("2. Display all books\n");
        printf("3. Search book\n");
        printf("4. Issue book\n");
        printf("5. Return book\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice)
        {
            case 1: addBook();
                break;
            case 2: displayBooks();
                break;
            case 3: searchBook();
                break;
            case 4: issueBook();
                break;
            case 5: returnBook();
                break;
            case 6: printf("Thank you....\n");
                break;
            default: printf("Invalid choice...Try again.\n");
        }
    } while (choice != 6);
    return 0;
}
