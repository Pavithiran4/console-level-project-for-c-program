#include <stdio.h>

int main()
{
    int m,n;
    printf("enter col & row value:");
    scanf("%d %d",&m,&n);
    int a[m][n];
     int b[m][n];
     int sum[m][n];
     printf("give 1st matrix\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
      printf("give 2nd matrix\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
           sum[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("Matrix\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    
}