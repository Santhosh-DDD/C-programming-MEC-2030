#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int itr;
    for(itr=3;itr<=num;itr+=3)
        printf("%d ",itr);
    return 0;
}
