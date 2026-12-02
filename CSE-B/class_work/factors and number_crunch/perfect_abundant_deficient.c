#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr,sum=1;
    for(itr=2;itr<=N/2;itr+=1)
    {
        if(N%itr==0)
            sum+=itr;
    }
    if(sum==N)
        printf("Perfect");
    else if(sum>N)
        printf("Abundant");
    else
        printf("Deficient");
}
