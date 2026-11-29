#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int itr=1;
    do
    {
       printf("%d ",itr);
       itr+=1;
    }while(itr<=num);

}
