#include<stdio.h>
#include<string.h>
int main()
{
    char original[1000];
    scanf("%s",original);
   /* char duplicate[1000];
    strcpy(duplicate,original);
    if(strcmp(original,strrev(duplicate))==0)
    {
        printf("palindrome");
    }
    else
        printf("Not");*/

    int start=0,end=strlen(original)-1;

    while(start<end)
    {
        if(original[start]!= original[end])
              break;

        start++;
        end--;
    }
    if(start<end)
        printf("Not palindrome");
    else
        printf("Palindrome");
}
