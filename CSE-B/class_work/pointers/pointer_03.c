#include<stdio.h>
int main()
{
    int a=10;
    char ch='A';

    void *ptr = &a;
    ptr = &ch;
    printf("%c",*(char*)ptr);
}
