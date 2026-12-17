#include <stdio.h>

int main()
{
    int a[]={22,33,44,45,55,60,67};
    int target=67;
    int s=0;
    int e=sizeof(a)/sizeof(a[0]) -1;
    while(s<=e){
    int mid=(s+e)/2;
    if(a[mid]==target){
        printf("found");
        return 0;
    }
    else if(target>a[mid]){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
}
printf("notfound");
        return 0;
}