#include<stdio.h>
int main()
{
   int a,b;
   char ch;
   scanf("%d%d\n%c",&a,&b,&ch);
   if(ch=='+')
   {
       printf("Addition %d",a+b);
   }
   else if(ch=='-')
   {
       printf("Difference %d",a-b);
   }
   else if(ch=='*')
    printf("Product %d",a*b);
   else if(ch=='/')
     printf("Quotient %d",a/b);
   else if(ch=='%')
     printf("Remainder %d",a%b);
   else
     printf("Cannot");

}
