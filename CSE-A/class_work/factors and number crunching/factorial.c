#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    long long int fact=1;
    if(N==0 || N==1)
        printf("%d",fact);
    else
    {
        int itr;
        for(itr=2;itr<=N;itr+=1)
        {
           fact *= itr;
        }
        printf("%lld",fact);


    }

}
