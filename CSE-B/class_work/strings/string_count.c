#include<stdio.h>
#include<string.h>
int main()
{
   char str[] ="This Is String Program 123 @#$%";

   int itr;
   for(itr=0;str[itr];itr+=1) //itr<strlen(str); or str[itr]!='\0'
   {
       printf("%c\n" ,str[itr]);
   }
}
