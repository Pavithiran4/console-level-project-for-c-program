#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, i, n, new_n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("invalid size\n");
        return 1;
    }

    arr = malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        printf("memory not allocated\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("enter new size: ");
    if (scanf("%d", &new_n) != 1 || new_n <= 0) {
        printf("invalid new size\n");
        free(arr);
        return 1;
    }

    int *temp = realloc(arr, (size_t)new_n * sizeof(int));
    if (temp == NULL) {
        printf("memory not re-allocated\n");
        free(arr);
        return 1;
    }
    arr = temp;
    printf("memory successfully re-allocated\n");

    for (i = n; i < new_n; i++) {
        arr[i] = i + 1;
    }

    for (i = 0; i < new_n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}