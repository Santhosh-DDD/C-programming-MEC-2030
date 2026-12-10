#include<stdio.h>
void recursion(int num) //10 9 8 .... 1
{
    if(num <=0)
        return;

    printf("%d ",num);
    recursion(num-1); // calls it self

}
int main()
{
    int n=10;
    recursion(n);
}
