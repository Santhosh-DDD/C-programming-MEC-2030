#include<stdio.h>
int main()
{
    int a=10,b=20;
    //And
    //printf("%d",((a<b)&&(a<=b)&&(a!=b))); true
    //printf("%d",((a<b)&&(a>b)&&(a!=b))); false
    //OR
    //printf("%d",((a<b)||(a>b)||(a==b))); true
    //printf("%d",((a>=b)||(a>b)||(a==b))); false

    //NOT
   // printf("%d",!((a<b)&&(a<=b)&&(a!=b)));
    printf("%d",!((a>=b)||(a>b)||(a==b)));

}
