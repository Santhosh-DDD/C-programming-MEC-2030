#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int count=0;
    while(N!=0) //N>0
    {
        count++;
        N/=2;
    }
    printf("%d ",count);

}
