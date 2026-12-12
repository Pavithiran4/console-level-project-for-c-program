
#include <stdio.h>

int main()
    {
      
        int a;
        scanf("%d",&a);
        int b=a%2;
        switch(b){
        case 0:
         printf("even");break;
        default:
          printf("odd");
        }
    }