#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);//  1 to n
   int itr=1;
    do // 1 <= -30
    {
       printf("%d ",itr);
       printf("Hello world");
       itr+=1;
    }while(itr<=num);
   /* int itr;
    for(itr=1;itr<=num;printf("%d ",itr),itr+=1);*/

    /*int itr=1;
    do
    {
        printf("%d ",itr++); // 1 2

    }while(itr<=num); // 2 <= -30*/


}
