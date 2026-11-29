#include<stdio.h>
int main()
{
    int num=-10;
    if(num>0)
    {
       if(num%2==0)
          printf("Yes positive even");
       else
          printf("Cannot");

    }
    else
    {
        if(num%2!=0)
            printf("Negative odd number");
        else
            printf("Cannot");
    }
}
