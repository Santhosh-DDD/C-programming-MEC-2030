
#include<stdio.h>
int main()
{
    int size;
    scanf("%d\n",&size);
    float cgpa[size];
    int itr;
    for(itr=0;itr<size;itr+=1)
    {
        scanf("%f",&cgpa[itr]);
    }
     // maximum element of float array

     float max = cgpa[0];
     for(itr=1;itr<size;itr+=1)
     {
         if(max > cgpa[itr])
             max = cgpa[itr];
     }
     printf("Max is %.2f",max);
}
