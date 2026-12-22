#include <stdio.h>

int main()
{
char line[100];
FILE*a=fopen("files.txt","r");
a=fopen("files.txt","r");
if(a==NULL){
    printf("error");
    return 1;}
while(fgets(line,sizeof line,a)!=NULL)
printf("%s",line);
fclose(a);
return 0;
}