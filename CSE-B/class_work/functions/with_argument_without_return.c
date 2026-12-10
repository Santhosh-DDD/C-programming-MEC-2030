// with argument and without return type
#include<stdio.h>
void sum_of_two(int num1,int num2)
{
   printf("%d",num1+num2);
}
int main()
{
   int a,b;
   scanf("%d%d",&a,&b);
   sum_of_two(a,b);
}

