#include <stdio.h>
int main()
{
    int a[] = {5,10,2,4,3,9,8,7};
    int n = sizeof(a) / sizeof(a[0]); 
    for (int i=0; i<n-1;i++) {
        int min = i; 
        for (int j=i+1;j<n;j++) {
            if (a[min]>a[j]) {
                min=j;
            }
        }
        int temp=a[i];
        a[i]=a[min];
        a[min]=temp;
    }
    for (int i=0;i<n;i++) { 
        printf("%d ",a[i]);
    }
    return 0;
}