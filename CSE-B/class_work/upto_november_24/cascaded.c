#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num); //1 2 3 4 5

    if(num==1)
        printf("sunday");
    else if(num==2)
        printf("two");
    else if(num==3)
        printf("three");
    else if(num==4)
        printf("four");
    else if(num==5)
        printf("Five");
    else
        printf("Invalid");
}
