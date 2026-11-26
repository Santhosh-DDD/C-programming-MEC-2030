#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d , %d",a/b,a%b);
    printf("\n%.8f",(float)a/b);

    return 0;
}
