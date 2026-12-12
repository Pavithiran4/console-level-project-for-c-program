
#include <stdio.h>
int swap(int *ptr1,int *ptr2){
     int ptr3=*ptr1;
     *ptr1=*ptr2;
     *ptr2=ptr3;
        printf("after swapping= %d %d",*ptr1,*ptr2);
}
int main()
    {
       int b=5;
        int a=10;
    
        printf("before swapping= %d %d\n",a,b);
        swap(&a,&b);
        return 0;
       
    }