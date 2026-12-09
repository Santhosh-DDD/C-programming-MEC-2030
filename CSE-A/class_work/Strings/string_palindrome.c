#include<stdio.h>
#include<string.h>
int main()
{
    char original[100];
    scanf("%s",original);
    char duplicate[100];
    strcpy(duplicate,original);
    if(strcmp(original , strrev(duplicate))==0)
         printf("Palindrome");
    else printf("Not");
}
