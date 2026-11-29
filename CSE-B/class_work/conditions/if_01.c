#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);

    if((num>=1000) && (num<=9999))
        printf("Yes");
    else
        printf("No");
}
