#include<stdio.h>
void swap(int *a,int *b)
{
    int temp;
    temp =*a;
    *a = *b;
    *b = temp;
    printf("After swap - %d %d",*a,*b);
}
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("before swap - %d %d\n",a,b);
    swap(&a,&b);
    printf("\nIn main\n");
    printf("After swap - %d %d",a,b);
}
