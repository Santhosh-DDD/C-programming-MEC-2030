#include<stdio.h>
int main()
{
    int N,temp;
    scanf("%d",&N);
    temp =N;
    int rev=0;
    while(N!=0)
    {
        rev = rev *10 + (N%10);
        N/=10;
    }
    if(temp==rev)
        printf("Palindrome");
    else
        printf("Not palindrome");



}

