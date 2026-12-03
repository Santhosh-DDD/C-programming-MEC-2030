#include<stdio.h>
int main()
{

    int N;
    scanf("%d",&N);
    int itr;
    for(itr=1;itr<=N;itr+=1){
        if(itr==5 || itr==8)
          continue;
        printf("%d\n",itr);

    }

}
