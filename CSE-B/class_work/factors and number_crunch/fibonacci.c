#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int a = 0,b=1 ,c;
    /*if(N==0)
         pritnf("%d",a);
    else if(N==1)
         printf("%d",b);
         */ //Fibonacci  series
         int itr;
    for(itr=0;itr<=N;itr+=1)
    {
        printf("%d ",a);
        c = a+b;
        a = b;
        b = c;
    }
}
