#include<stdio.h>
int main()
{
    int choice;
    printf("1.fan 2.light 3.TV 4.AC 5.Not availble");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:printf("Fan is on\n");//break;
        case 2:printf("Light is on\n");//break;

        case 3:printf("TV is on\n");//break;
        case 4:printf("Ac is on\n");//break;
        default:printf("Not avaible\n");

    }

}
