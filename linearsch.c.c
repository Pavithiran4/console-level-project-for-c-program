/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a[]={22,56,77,5464,45,5,9,7,67};
    int target=67;
    for(int i=0;i<10;i++){
        if(target==a[i]){
            printf("found");
            return 0;
        }
    }
    printf("notfound");
    return 0;
}