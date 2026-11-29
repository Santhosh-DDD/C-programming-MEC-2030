#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    //swapping using third variable
    int temp = a;
    a=b;
    b=temp;
    printf("a is =%d\nb is =%d",a,b);
}
