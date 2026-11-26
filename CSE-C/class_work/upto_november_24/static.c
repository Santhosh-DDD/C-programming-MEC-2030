
#include<stdio.h>
void print();
int main()
{
   print();
   print();
  print();

}
void print()
{
    static int a;
    a+=1;
    printf("call : %d\n",a);
}

