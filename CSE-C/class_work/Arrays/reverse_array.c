#include<stdio.h>
int main()
{
    int size;
    scanf("%d\n",&size);
    char name[size];
    int itr;
    for(itr=0;itr<size;itr+=1)
    {
        scanf("%c",&name[itr]);
    }
    //reverse char
    int start=0 , end=size-1;
    char = temp;
    while(start < end)
    {
        temp = name[start];
        name[start] = name[end];
        name[end] = temp;

        start+=1;
        end-=1;
    }
    for(itr=0;itr<size;itr+=1)
    {
        printf("%c",name[itr]);
    }
}
