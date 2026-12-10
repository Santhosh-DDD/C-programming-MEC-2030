#include<stdio.h>
void counter(int); // function declaration
int main()
{
     counter(1234);
     counter(123);
     counter(123456); //calling (actual paramter)

}
void counter(int num) // function definition (formal)
{
   int count=0;
   int temp = num;
    while(num!=0)
    {
        count+=1;
        num/=10;
    }
    printf("%d -> %d\n",temp,count);
}
