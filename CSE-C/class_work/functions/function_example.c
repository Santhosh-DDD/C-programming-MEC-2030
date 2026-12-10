#include<stdio.h>
int counter(int);  // function declaration
int main()  // inbuild
{
   int n;
   scanf("%d",&n); // inbuild
   int itr,num;
   for(itr=1;itr<=n;itr+=1)
   {
       scanf("%d",&num);
       counter(num);      // function calling
   }
}
int counter(int num) // function definition
{
    int count=0;
    int temp =num;
    while(num!=0)
    {
        count++;
        num/=10;
    }
    printf("number %d = %d\n",temp,count);
}
