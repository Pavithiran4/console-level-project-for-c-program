#include <stdio.h>

#define MAX 100

static int items[MAX];
static int start = 0;
static int end = 0;
static int count = 0;

static void insertatend(int val) {
    if (count == MAX) {
        printf("Queue overflow\n");
        return;
    }
    items[end] = val;
    end = (end + 1) % MAX;
    count++;
}

static void deletionatfront(void) {
    if (count == 0) {
        printf("Queue is empty\n");
        return;
    }
    start = (start + 1) % MAX;
    count--;
}

static void printfront(void) {
    if (count == 0) {
        printf("Queue is empty\n");
        return;
    }
    printf("Front: %d\n", items[start]);
}

static void print(void) {
    if (count == 0) {
        printf("NULL\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        int pos = (start + i) % MAX;
        printf("%d -> ", items[pos]);
    }
    printf("NULL\n");
}

int main(void) {
    int ops, choice, val;

    printf("How many operations? ");
    if (scanf("%d", &ops) != 1 || ops < 0) {
        return 1;
    }

    for (int i = 0; i < ops; i++) {
        printf("Enter choice (1: insert, 2: delete, 3: print top): ");
        if (scanf("%d", &choice) != 1) {
            return 1;
        }

        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &val) != 1) {
                return 1;
            }
            insertatend(val);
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

    while (count > 0) {
        deletionatfront();
    }

    return 0;
}