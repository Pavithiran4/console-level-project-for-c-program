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


void deletionatfront(){
    struct node* temp;

    if(head == NULL){
        return;
    }

    temp = head;
    head = head->next;

    if(head == NULL){
        tail = NULL;
    }
}
void print() {
    struct node* temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {

    insertatend(10);
    insertatend(20);
    insertatend(30);
    insertatend(40);
    insertatend(50);
    print();
    deletionatfront(10);
    print();
    
    return 0;
}
