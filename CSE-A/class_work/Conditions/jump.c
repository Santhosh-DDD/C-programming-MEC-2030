#include<stdio.h>
int main()
{
    int age,weight;
    scanf("%d%d",&age,&weight);

    /*if((age>=12) && (weight>=40) && weight<=110)
        printf("Elligible");
    else
        printf("Not eligible");*/
    if(age>=12)
    {
       if(weight>=40)
       {
           if(weight<=110)
              printf("he can jump");
           else
               printf("Over weight");
       }
       else
          printf("less weight");
    }
    else
        printf("age insufficient");
}

