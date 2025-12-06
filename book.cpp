#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 5     // Maximum number of books
#define STR 50    // Maximum length of book name

char stack[MAX][STR];
int top = -1;

void push() {
    if (top == MAX - 1) {
        printf("\nShelf Full! Cannot add more books.\n");
        return;
    }
    top++;
    printf("Enter book name to add: ");
    scanf(" %[^\n]s", stack[top]);
    printf("Book '%s' added successfully!\n", stack[top]);
}

void pop() {
    if (top == -1) {
        printf("\nShelf Empty! No book to remove.\n");
    } else {
        printf("Book '%s' removed from shelf.\n", stack[top]);
        top--;
    }
}

void peek() {
    if (top == -1) {
        printf("\nNo books available.\n");
    } else {
        printf("\nTop Book: %s\n", stack[top]);
    }
}

void display() {
    if (top == -1) {
        printf("\nShelf is Empty.\n");
        return;
    }
    printf("\nBooks on Shelf (Top to Bottom):\n");
    for (int i = top; i >= 0; i--) {
        printf("%d. %s\n", (top - i + 1), stack[i]);
    }
}

int main() {
    int choice;

    printf("=======================================\n");
    printf("     STACK BASED BOOK MANAGEMENT       \n");
    printf("=======================================\n");

    while (1) {
        printf("\n---------- MENU ----------\n");
        printf("1. Add Book (Push)\n");
        printf("2. Remove Book (Pop)\n");
        printf("3. View Top Book (Peek)\n");
        printf("4. Display All Books\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5:
                printf("\nThank you! Exiting...\n");
                exit(0);
            default:
                printf("\nInvalid Choice! Try again.\n");
        }
    }
    return 0;
}
