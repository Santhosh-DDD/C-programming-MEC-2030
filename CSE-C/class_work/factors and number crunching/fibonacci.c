#include<stdio.h>
int main()
{
   int N;
   scanf("%d",&N);
   int a=0,b=1,c;
   if(N==0)
        printf("%d",a);
   else if(N==1)
        printf("%d",b);
   else{
    int itr;
    for(itr=2;itr<=N;itr+=1)
    {
        c = a+b;
        a = b;
        b = c;
    }
    printf("%d ",c);
   }

}
