#include<stdio.h>
int main()
{

   int num;
   scanf("%d",&num);// itr -> iteration variable
   int itr=1;       // initialization
   while(itr<=num)  // termination condition
   {
     printf("%d ",itr); // process
     itr-=1;            // alteration for next process
   }



}
