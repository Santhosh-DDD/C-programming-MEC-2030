
#include<stdio.h>
int main()
{
   int N,itr;
   scanf("%d",&N);
   long long int fact=1;
   for(itr=2;itr<=N;itr+=1)
       fact*=itr;

   printf("%lld ",fact);
}
