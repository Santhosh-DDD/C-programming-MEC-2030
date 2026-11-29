#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    int temp = a;
    a=b;
    b=temp;
    printf("%d %d",a,b);
}


// a - | 20 |     b - |  10 |  temp -  |  20   |
