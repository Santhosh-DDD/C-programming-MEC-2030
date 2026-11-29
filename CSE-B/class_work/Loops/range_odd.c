#include<stdio.h>
int main()
{
    int n1,n2;
    scanf("%d%d",&n1,&n2); //n1 .... n2
    int itr=n1;
    for(;itr<=n2;itr+=1)
    {
        if(itr%2==0)
            printf("%d ",itr);
    }

}
