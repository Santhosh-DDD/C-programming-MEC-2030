#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b); // 10 20
    int temp = a;
    a=b;
    b=temp;
    printf("%d %d",a,b);

} //   a -> | 20 |   b-> | 10 | |  10  |
