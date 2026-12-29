# library-book-identification-system
Library book identification system
#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void initialize() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert() {
    int id, index;
    printf("Enter Book ID: ");
    scanf("%d", &id);
    index = id % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (hashTable[pos] == -1 || hashTable[pos] == -2) {
            hashTable[pos] = id;
            printf("Book inserted successfully!\n");
            return;
        }
    }
    printf("Hash Table is Full!\n");
}

void search() {
    int id, index;
    printf("Enter Book ID to search: ");
    scanf("%d", &id);
    index = id % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (hashTable[pos] == -1)
            break;
        if (hashTable[pos] == id) {
            printf("Book Found at position %d\n", pos);
            return;
        }
    }
    printf("Book Not Found!\n");
}

void deleteBook() {
    int id, index;
    printf("Enter Book ID to delete: ");
    scanf("%d", &id);
    index = id % SIZE;
    for (int i = 0; i < SIZE; i++) {
        int pos = (index + i) % SIZE;
        if (hashTable[pos] == -1)
            break;
        if (hashTable[pos] == id) {
            hashTable[pos] = -2;
            printf("Book Deleted Successfully!\n");
            return;
        }
    }
    printf("Book Not Found!\n");
}

void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d : ", i);
        if (hashTable[i] == -1)
            printf("Empty");
        else if (hashTable[i] == -2)
            printf("Deleted");
        else
            printf("%d", hashTable[i]);
        printf("\n");
    }
}

int main() {
    int choice;
    initialize();
    while (1) {
        printf("\n--- LIBRARY BOOK IDENTIFICATION ---\n");
        printf("1. Insert Book ID\n");
        printf("2. Search Book ID\n");
        printf("3. Delete Book ID\n");
        printf("4. Display Books\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) return 0;
        switch (choice) {
            case 1: insert(); break;
            case 2: search(); break;
            case 3: deleteBook(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid Choice!\n");
        }
    }
}
