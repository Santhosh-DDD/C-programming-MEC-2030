#include<stdio.h>
#include<string.h>
int main()
{
    /* strlen()
    char str[]="this is string program";
    int len = strlen(str);
    printf("%d",len);

     //strcmp()
    char str1[]="hello World";
    char str2[]="hello world";

    printf("%d",strcmp(str1,str2));

    //strcat()
    char str1[]="hello";
    char str2[]="world";

    printf("%s",strcat(str1,str2));

    //strcpy()
    char str[]="hello world";
    char copy[1000];

    strcpy(copy,str);

    printf("%s",copy);*/

    //strrev()

    char str[]="hello";
    char str1[1000];
    strcpy(str1,strrev(str));
    printf("%s",str1);


}
