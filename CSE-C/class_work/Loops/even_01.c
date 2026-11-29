#include<stdio.h>
// print even number from start to end
int main()
{
    int start,end;
    scanf("%d%d",&start,&end); // 26  74
    if(start%2!=0)
        start+=1;   //26

    int itr=start;
    while(itr<=end)
    {
        printf("%d ",itr); // 26 28
        itr+=2;
    }








   int num;
    scanf("%d",&num);
    int itr=1;
    while(itr<=num)
    {
        if(itr%2==0)
           printf("%d ",itr);


        itr+=1;
    }

}
