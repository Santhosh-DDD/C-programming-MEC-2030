#include<stdio.h>
int age=100;
int main()
{
    extern int age;
    age=20;
    printf("%d",age);
}


