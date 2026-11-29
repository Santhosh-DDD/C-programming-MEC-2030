#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
   /* if(num>0)
    {
        if(num%2==0)
            printf("Positive even number");
        else
            printf("Positive odd number");
    }
    else
    {
        if(num%2==0)
            printf("Negative even number");
        else
            printf("NEgative odd number");
    }*/
    if(num>0 && num%2==0)
         printf("pos even");
    else if(num>0 && num%2!=0)
         printf("Pos odd");

}
