// with argument and with return type
#include<stdio.h>
int sum_of_two(int num1,int num2)
{
   return num1+num2;
}
int main()
{
   int a,b;
   scanf("%d%d",&a,&b);
   printf("%d",sum_of_two(a,b));
}

