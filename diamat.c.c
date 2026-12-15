#include <stdio.h>

int main() {
    int n,x = 0,y= 0;

    printf("Enter square matrix: ");
    scanf("%d", &n);
    int a[n][n];
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        x+= a[i][i];             
        y+= a[i][n-1-i]; 
    }

    printf("\nSum of main diagonal: %d\n",x);
    printf("Sum of secondary diagonal: %d\n",y);

    return 0;
}
