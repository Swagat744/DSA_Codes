#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *last = NULL;

void insertBegin() {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    printf("Enter data: ");
    scanf("%d", &newNode->data);

    if (last == NULL) {
        last = newNode;
        newNode->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
    }
    printf("Inserted at beginning\n");
}

void insertEnd() {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    printf("Enter data: ");
    scanf("%d", &newNode->data);

    if (last == NULL) {
        last = newNode;
        newNode->next = last;
    } else {
        newNode->next = last->next;
        last->next = newNode;
        last = newNode;
    }
    printf("Inserted at end\n");
}

void deleteBegin() {
    if (last == NULL) {
        printf("List is empty\n");
    } else {
        struct Node *temp = last->next;
        if (last == temp) {
            last = NULL;
        } else {
            last->next = temp->next;
        }
        printf("Deleted %d\n", temp->data);
        free(temp);
    }
}

void display() {
    if (last == NULL) {
        printf("List is empty\n");
    } else {
        struct Node *temp = last->next;
        printf("List elements: ");
        do {
            printf("%d -> ", temp->data);
            temp = temp->next;
        } while (temp != last->next);
        printf("(points back to %d)\n", last->next->data);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n--- Circular Singly Linked List Menu ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Delete from beginning\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertBegin();
                break;
            case 2:
                insertEnd();
                break;
            case 3:
                deleteBegin();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
