#include <stdio.h>

int main() {
    int m,n;
    int sum= 0;

    printf("Enter square matrix: ");
    scanf("%d %d",&m,&n);
    int a[m][n];
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
 for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
           sum=sum+a[i][j];
        }
    }

    printf("\nSum of a array: %d\n",sum);
   

    return 0;
}
