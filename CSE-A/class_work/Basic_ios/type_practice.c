#include<stdio.h>
int main()
{
    int a=12345,rev=0;
    while(a!=0)
    {
        rev=rev*10+(a%10);
        a/=10;
    }
    printf("%d",rev);

}
