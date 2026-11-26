#include<stdio.h>
int main()
{
    int year;
    scanf("%d",&year); //4 digit
    if(year%4==0)       // 2024
    {
        if(year%100==0)
        {
           if(year%400==0)
                printf("leap year");
           else
            printf("Not leap");
        }
        else{
            printf("leap year");
        }
    }
    else
        printf("Not leap");

}
