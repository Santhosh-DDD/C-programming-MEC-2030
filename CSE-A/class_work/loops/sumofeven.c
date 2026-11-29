#include<stdio.h>
int main()
{
    int n1,n2,sum=0;
    scanf("%d%d",&n1,&n2);
    int itr = n1;
    while(itr<=n2)
    {
        if(itr%2==0)
        {
          sum =  sum + itr;  //sum+=itr;
        }
        itr+=1;
    }
    printf("sum is %d",sum);
}
