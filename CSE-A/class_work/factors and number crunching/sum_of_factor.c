#include<stdio.h>
int main()
{
   int N;
   scanf("%d",&N);
   int itr,sum=1;
   for(itr=2;itr<=N/2;itr+=1) // 12 ....
   {
       if(N%itr==0)
         sum+=itr;

   }
   printf("%d ",sum);
   /* if(sum==N)
        printf("Perfect");
    else if(sum > N)
        printf("Abundent");
    else
        printf("Deficient");*/
}
