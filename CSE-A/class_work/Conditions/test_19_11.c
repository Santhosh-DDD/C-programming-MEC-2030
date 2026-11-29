#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
        printf("UPPER CASE");
    else if(ch>='a' && ch<='z')
        printf("Lower case");
    else if(ch>='0' && ch<='9')
        printf("Digits");
    else
        printf("Special char");



}
