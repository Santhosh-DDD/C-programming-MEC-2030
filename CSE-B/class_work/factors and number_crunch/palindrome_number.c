#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int temp =N;
    int rev=0;
    while(N!=0)
    {
        rev = rev *10 + (N%10);
        N/=10;
    }
    if(temp==rev)
        printf("palindrome");
    else
        printf("Not palindrome");

}
