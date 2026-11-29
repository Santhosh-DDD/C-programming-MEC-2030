#include<stdio.h> // n1    n2
int main()
{
    int n1,n2;
    scanf("%d%d",&n1,&n2);

    int itr=n1;
    while(itr<=n2)
    {
        if(itr%2!=0)
            printf("%d ",itr);

        itr+=1;
    }
}

