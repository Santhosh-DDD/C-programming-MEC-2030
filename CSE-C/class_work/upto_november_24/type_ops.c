#include<stdio.h>
int main()
{
  int a =65;
  printf("%c\n",a); // int converted as char by compiler
                  // implicit
  printf("%f\n",a); //0.000000 can't by compiler

  printf("%f",(float)a); // explicit

}
