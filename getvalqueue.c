#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;

void insertatend(int value) {
    struct node* newnode = malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

void deletionatfront(void) {
    if (head == NULL) {
        printf("Queue is empty\n");
        return;
    }

    struct node* temp = head;
    head = head->next;

    if (head == NULL) {
        tail = NULL;
    }

    free(temp);
}

void printfront(void) {
    if (head == NULL) {
        printf("Queue is empty\n");
        return;
    }

    printf("Top value: %d\n", head->data);
}

void print(void) {
    struct node* temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main(void) {
    int n, choice, value;

    printf("How many operations? ");
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter choice (1: insert, 2: delete, 3: print top): ");
        if (scanf("%d", &choice) != 1) {
            return 1;
        }

        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) {
                return 1;
            }
            insertatend(value);
        } else if (choice == 2) {
            deletionatfront();
        } else if (choice == 3) {
            printfront();
        } else {
            printf("Invalid choice\n");
        }
    }
    printf("Final queue: ");
    print();

    while (head != NULL) {
        deletionatfront();
    }

    return 0;
}