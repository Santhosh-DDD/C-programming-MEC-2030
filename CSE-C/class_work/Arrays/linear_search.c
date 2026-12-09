#include<stdio.h>
int main()
{
    int size;
    scanf("%d",&size);
    int arr[size],itr;

    for(itr=0;itr<size;scanf("%d",&arr[itr]),itr+=1);
    int key;
    scanf("%d",&key);
    //linear search algorithm
    for(itr=0;itr<size;itr+=1)
    {
        if(arr[itr]==key)
            break;
    }

    if(itr<size)
        printf("Element found %d",itr+1);
    else
        printf("Not found");

}
