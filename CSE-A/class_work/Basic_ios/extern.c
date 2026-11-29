
#include<stdio.h>
int age = 30;
void print();
int main()
{
   extern int age=20;
   printf("main age is %d\n",age);
   print();
}
void print()
{
    printf("Print age is %d",age);

}

