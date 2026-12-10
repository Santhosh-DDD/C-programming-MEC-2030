#include<stdio.h>
int factorial(int num)
{
    if(num==0 || num==1)
        return 1;

    return num * factorial(num-1);
}
int main()
{
    int n=5;
   int fact=  factorial(n);
   printf("%d ",fact);
}
