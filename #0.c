/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n=5;
    int m=5;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(i==2&&j==2){
                printf("0 ");
            }
            
            else if(i==2&&j==3){
                 printf("0 ");
            }
            else if(i==2&&j==4){
                 printf("0 ");
            }
            else if(i==3&&j==2){
                printf("0 ");
            }
            
            else if(i==3&&j==3){
                 printf("0 ");
            }
            else if(i==3&&j==4){
                 printf("0 ");
            }
            else if(i==4&&j==2){
                printf("0 ");
            }
            
            else if(i==4&&j==3){
                 printf("0 ");
            }
            else if(i==4&&j==4){
                 printf("0 ");
            }
            else{
            printf("# ");
        
            }  
        
        }
        printf("\n");
        
    }

    
}
