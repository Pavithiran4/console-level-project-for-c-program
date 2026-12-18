#include <stdio.h>
struct student{
    long int id;
    char name[30];
    float mark;
};

int main(){
    struct student s1 = { 710725105046,"pavi ",89.5};
    struct student*ptr;
    ptr=&s1;
    printf("Student 1: %ld\n %s\n %.2f\n",ptr->id, ptr->name,ptr->mark);
   ptr->mark=95.22;
   printf("\n updated marks=%.2f", ptr->mark);
   
}
    
   