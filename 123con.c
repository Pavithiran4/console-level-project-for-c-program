#include <stdio.h>

void pattern(int n, int i, int j, int a) {
    if (i > n) {
        return;
    }

    if (j <= i) {
        printf("%d ", a);
        pattern(n, i, j + 1, a+1);
    } else {
        printf("\n");
        pattern(n, i + 1,1,a);
    }
}

int main(void) {
    int num;
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    pattern(num, 1, 1, 1);
    return 0;
}