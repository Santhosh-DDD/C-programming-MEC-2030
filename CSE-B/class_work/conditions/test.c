#include<stdio.h>
int main()
{
    /*int num;
    scanf("%d",&num);
    if(num%5==0)
       printf("Divisible by 5\n");
    if(num%7==0)
       printf("Divisible by 7");*/

    int a,b;
    scanf("%d%d",&a,&b);
    char ch;
    scanf("%c",&ch);
    if(ch=='+')
    {
        printf("Addition %d",a+b);
    }
    else
    {
        printf("Addition is not applicable");
    }
}
