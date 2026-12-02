#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N); // 15
    //factor
    int itr;
    for(itr=2;itr<=N/2;itr+=1)//3
    {
        if(N%itr==0)
            break;
    }

    if(itr<=N/2)
          printf("Not prime");
    else printf("Prime");

}
