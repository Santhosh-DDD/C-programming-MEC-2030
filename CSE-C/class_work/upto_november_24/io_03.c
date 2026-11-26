#include<stdio.h>
int main()
{
    /*int num1,num2,num3;
    scanf("%d%d%d",&num1,&num2,&num3);
    printf("|%-03d|\n",num1);
    printf("|%-03d|\n",num2);
    printf("|%-03d|",num3);*/

   int num = 123;
   /* printf("|%5d|",num); // |__123|
    printf("|%05d|",num);// |00123|
    printf("|%-5d|",num);// |123  |
    pritnf("|%-05d|",num);//|123  | */
    printf("|%2d|",num); //


    return 0;
}
