#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    while(N!=0)
    {
        printf("%d ",N%10); // 5 4 3 2 1
        N/=10;
    }
}
