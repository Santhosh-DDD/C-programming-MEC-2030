#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int itr,count=0,sum=0;
    for(itr=1;itr<=num;itr+=1)
    {
        if(num%itr==0)
        {
            printf("%d ",itr);
            count+=1;
            sum = sum+itr; // sum+=itr;
        }


    }
    printf("\n");
    printf("%d",count);
    printf("\nsum is :%d",sum);



}
