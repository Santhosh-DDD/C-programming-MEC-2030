#include<stdio.h>
int main()
{
    int val;
    scanf("%d",&val);
    char ch;
    scanf("%c",&ch);

    if(ch=='R')
        printf("(%+d ,0)",val);
    if(ch=='L')
        printf("(%d ,0)",-val);


}

