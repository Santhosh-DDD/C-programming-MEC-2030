#include<stdio.h>
int main()
{
    printf("click 1.fan 2.lights 3.TV 4.fridge 5.none");
    int choice;
    scanf("%d",&choice);
    switch(choice)
    {
        case 2:printf("turn on lights\n");//break;
        case 3:printf("turn on Tv\n");//break;
        default:printf("None\n");
        case 4:printf("turn on fridge\n");//break;
        case 1:printf("turn on fan\n");//break;



    }
    return 0;

}
