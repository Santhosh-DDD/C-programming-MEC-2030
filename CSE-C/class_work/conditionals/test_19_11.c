#include<stdio.h>
int main()
{
   char ch;
    scanf("%c",&ch);

    if(ch>=65 && ch<=90)
        printf("Upper case");
    else if(ch>='a' && ch<='z')
        printf("Lower case");
    else if(ch>='0' && ch<='9')
        printf("Digits");
    else
        printf("special character");
    /*int val;
    scanf("%d\n",&val);
    char ch;
    scanf("%c",&ch);

    if(ch=='R')
        printf("(%+d ,0)",val);
    if(ch=='L')
        printf("(%d ,0)",-val);*/



}
