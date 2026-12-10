#include<stdio.h>
int main()
{
     int arr[5]={1,2,3,4,5};

    int itr;
    for(itr=0;itr<5;itr+=1)
        printf("%u ",&arr[itr]);
    printf("\n%u",arr);
}
