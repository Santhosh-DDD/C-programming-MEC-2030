#include<stdio.h>
int main()
{
    int size;
    scanf("%d\n",&size); // 10
    char arr[size];
    int itr;
    for(itr=0;itr<size;itr+=1) // 0 1 2 3 4 ...
        scanf("%c",&arr[itr]);

    for(itr=size-1;itr>=0;itr-=1) //backward
        printf("%c ",arr[itr]);

}
