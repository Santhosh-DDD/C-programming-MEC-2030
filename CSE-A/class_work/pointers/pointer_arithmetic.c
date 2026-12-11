#include<stdio.h>
int main()
{
   int a=10;
   int *ptr=&a;  //++   ++a = a+1   ptr-=2
   printf("%u\n",ptr);
   printf("%u\n",--ptr);
   printf("%u",ptr);
}
