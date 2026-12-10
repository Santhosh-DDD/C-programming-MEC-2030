// without argument and with return type
#include<stdio.h>
int sum_of_two()
{
  int a,b;
  scanf("%d%d",&a,&b);
  return a+b;
}
int main()
{
   printf("%d",sum_of_two());
}

