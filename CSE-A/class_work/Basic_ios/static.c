#include<stdio.h>
void counter()
{
    static int a;
    a+=1;
    printf("Count is %d\n",a);
}
int main()
{
   counter();
   counter();
   counter();
   printf("%d",a);
}
