/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add();
void sub();
void mul();
void divi();


void add(){
    int a,b;
    printf("enter two num for add=");
    scanf("%d %d",&a,&b);
    printf("sum=%d \n",a+b);
    
}
void sub(){
    int a,b;
    printf("enter two num  for sub=");
    scanf("%d %d",&a,&b);
    printf("sub=%d \n",a-b);
    
}
void mul(){
   int a,b;
    printf("enter two num  for mul=");
    scanf("%d %d",&a,&b);
    printf("mul=%d \n",a*b);
    
}
void divi(){
   int a,b;
    printf("enter two num  for div=");
    scanf("%d %d",&a,&b);
    printf("div=%d \n",a/b);
    
}
int main()
{
    add();
    sub();
    mul();
    divi();
    return 0;
    
}