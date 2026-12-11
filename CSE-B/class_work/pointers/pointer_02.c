#include<stdio.h>
int main()
{
   int a=10;
   int *ptr=&a;

   printf("a is %d\n",a);
   printf("a's address %u\n",&a);
   printf("ptr is %u",ptr);
}
