#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr;
    for(int i=N;i>=1;i-=1)
    {
        for(itr=1;itr<=i;itr+=1)
        printf(" * ");

        printf("\n");
    }
}
