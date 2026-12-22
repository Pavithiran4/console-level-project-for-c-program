#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, i, n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("invalid size\n");
        return 1;
    }

    arr = calloc((size_t)n, sizeof(int));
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

    free(arr);
    return 0;
}