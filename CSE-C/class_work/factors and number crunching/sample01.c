#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr,sum=0,count=0;
    for(itr=1;itr<=N;itr+=1)
    {
        if(N%itr==0){
            printf("%d ",itr); // it prints factors
            count++; // it counts the factor
            sum+=itr; // it calculate the sum
        }
    }
    printf("%d ",count);

}
