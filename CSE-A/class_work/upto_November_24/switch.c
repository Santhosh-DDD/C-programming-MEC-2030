#include<stdio.h>
int main()
{
    printf("1.Fan 2.lights 3.tv 4.fridge 5.none");
    int choice;
    scanf("%d",&choice); // 3

    switch(choice)
    {
        case 1:printf("Turn on fan\n");//break;
        case 2:printf("turn on lights\n");//break;
        default : printf("None\n");
        case 3:printf("Turn on tv\n");//break;
        case 4:printf("turn on fridge\n");//break;


    }


}
