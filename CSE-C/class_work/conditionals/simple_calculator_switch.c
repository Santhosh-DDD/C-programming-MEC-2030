#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    char ch;
    scanf("\n%c",&ch);

    switch(ch)
    {
        case '+':printf("Addition %d\n",a+b);//break;
        case '-':printf("Substration %d\n",a-b);//break;
        case '*':printf("Multiplication %d\n",a*b);//break;
        case '/':printf("Quotient %d\n",a/b);//break;
        case '%':printf("Remainder %d\n",a%b);break;
        default : printf("Invalid operator");

    }

}
