#include<stdio.h>
int main()
{
    int N,dig,count=0;
    scanf("%d",&N);

    // find even digits of number N
    while(N!=0)
    {
        dig=N%10;
        if(dig>2) //dig%2!=0
            count+=1;

        N/=10;
    }
    printf("%d ",count);
}
