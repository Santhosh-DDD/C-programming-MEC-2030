#include<stdio.h>
int main()
{
   int a=10;

   int *ptr;
        ptr = &a;

     printf("a is  : %d\n",a);
     printf("*ptr is :%d\n",*ptr);

     a+=10; // a=a+10
     printf("a is  : %d\n",a);
     printf("*ptr is :%d\n",*ptr);

     *ptr+=10;
      printf("*ptr is :%d\n",*ptr);
      printf("a is  : %d\n",a);

}
