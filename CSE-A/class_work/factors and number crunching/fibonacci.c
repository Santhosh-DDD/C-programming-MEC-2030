#include<stdio.h>
int main()
{
   int N,itr;
   scanf("%d",&N);
   int a =1,b=1,c;
   for(itr=1;itr<=N;itr+=1) //itr<N
   {
       printf("%d ",a);
       c = a +b;
       a=b;
       b=c;
   }
    printf("%d",a);

}
