#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr;
    for(itr=2;itr<=N/2;itr+=1)
    {
        if(N%itr==0)
            break;
    }
    if(itr<=N/2)
        printf("Not prime %d",itr);
    else
        printf("Prime %d",itr);

}
