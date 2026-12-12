/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int main()
{
    char c;
    int x,y;
    while(2){
        printf("enter the operation(a,s,m,d,e): ");
        scanf(" %c",&c);
         if(c=='e'){
            printf("exit");
            break;
        }
          printf("enter the two: ");
          scanf("%d %d",&x,&y);
        switch (c){
            case 'a':printf("add=%d\n",x+y);break;
            case 's':printf("sub=%d\n",x-y);break;
             case 'm':printf("mul=%d\n",x*y);break;
              case 'd':printf("div=%d\n",x/y);break;
              default:printf("invalid\n");break;  
        }
    }
}