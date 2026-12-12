/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdbool.h>
bool palindrom(int n){
    int rev=0;
    int og=n;
    while(n!=0){
        int rem=n%10;
        rev=rev*10+rem;
        n=n/10;
        
    }
        if(og==rev){
        return true;
    }
        else{
         return false;
}
    
    
}

int main()  
{
    int n;
    scanf("%d",&n);
    if(palindrom(n)==1){
        printf("it is a palindrom");
    }else{
         printf("it is not a palindrom");
    }
    
    
}