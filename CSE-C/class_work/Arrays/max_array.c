#include<stdio.h>
int main()
{
    int size;
    scanf("%d",&size);
    int arr[size];
    int itr;
    for(itr=0;itr<size;itr+=1) //1
        scanf("%d",&arr[itr]);

    for(itr=size-1;itr>=0;itr-=1)  // traversal (reverse)
        printf("%d -> ",arr[itr]);
}
