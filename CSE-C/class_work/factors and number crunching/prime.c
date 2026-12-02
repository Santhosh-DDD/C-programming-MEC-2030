#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr,count=0;
    for(itr=2;itr<=N/2;itr+=1)
    {
        if(N%itr==0)
            count++;
    }
    if(count==0)
        printf("Prime");
    else
        printf("Not prime");

}
