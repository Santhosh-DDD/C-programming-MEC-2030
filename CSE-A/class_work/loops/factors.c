#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int sum = 1 + num; // 25
    //factors
    int itr;
    for(itr=2;itr<=num/2;itr+=1)
    {
        if(num%itr==0)
            sum+=itr;
    }
    printf("iter count %d",itr);
   // printf("SUm is  %d",sum);
}
