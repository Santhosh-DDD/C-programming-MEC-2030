#include<stdio.h>
int main()
{
    int N,odd_sum=0,even_sum=0;
    scanf("%d",&N);
    int itr;
    for(itr=1;itr<=N;itr+=1)
    {
        if(itr%2==0)
           even_sum+=itr;
        else
            odd_sum+=itr;

    }
    printf("%d %d",odd_sum,even_sum);



}

