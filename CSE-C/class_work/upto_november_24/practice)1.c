#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    //process
    printf("%d %d\n",a/b,a%b);
    printf("%010d",a%b);



    return 0;
}
