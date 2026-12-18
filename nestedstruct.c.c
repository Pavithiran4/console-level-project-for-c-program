#include <stdio.h>
struct address {
    char city[100];
    int pincode;
    char doornum[100];
};
struct Student {
    int id;
    char name[50];
    int fees;
    struct address a;
    
};
int main() {
    struct Student s1={101,"pavi",40000,{"covai",600031,"153/3"}};

   printf("STUDENT DETAIL\n");
   printf("name=%s\n",s1.name);
   printf("student id=%d\n",s1.id);
   printf("Fees=%d\n",s1.fees);
   printf("__________________\n");
   printf("STUDENT ADDRESS DETAIL\n");
   printf("student city=%s\n",s1.a.city);
   printf("Pincode=%d\n",s1.a.pincode);
   printf("doornum=%s\n",s1.a.doornum);
   return 0;
}