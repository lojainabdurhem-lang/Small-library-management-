#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char title[50];
    int qty;
} Book;

Book library[100];
int count = 0;

void clear_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    int choice;

    while (1) {
        printf("\n1. Add Book  2. Display Books  3. Exit | Your choice: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1, 2, or 3).\n");
            clear_buffer(); 
            continue;
        }
        clear_buffer(); 

        if (choice == 1) {
            if (count >= 100) {
                printf("Library is full!\n");
                continue;
            }

            printf("Enter Book ID: ");
            if (scanf("%d", &library[count].id) != 1) {
                printf("Invalid ID! Must be a number.\n");
                clear_buffer();
                continue;
            }
            clear_buffer();

            printf("Enter Book Title: ");
            scanf("%49[^\n]", library[count].title);
            clear_buffer();

            printf("Enter Quantity: ");
            if (scanf("%d", &library[count].qty) != 1) {
                printf("Invalid Quantity! Must be a number.\n");
                clear_buffer();
                continue;
            }
            clear_buffer();

            count++;
            printf("Book added successfully.\n");
        }
        else if (choice == 2) {
            if (count == 0) {
                printf("Library is empty!\n");
                continue;
            }

            printf("\n--- Available Books ---\n");
            for (int i = 0; i < count; i++) {
                printf("ID: %d | Title: %s | Qty: %d\n",
                       library[i].id,
                       library[i].title,
                       library[i].qty);
            }
        }
        else if (choice == 3) {
            printf("Goodbye!\n");
            exit(0);
        }
        else {
            printf("Invalid choice! Choose 1, 2, or 3.\n");
        }
    }

    return 0;
}
