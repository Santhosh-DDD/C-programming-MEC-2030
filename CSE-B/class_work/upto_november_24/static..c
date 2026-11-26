#include<stdio.h>
void counter()
{
    static int a;
    a+=1;
    printf("count is %d\n",a);
}
int main()
{
    counter();
    counter();
}
