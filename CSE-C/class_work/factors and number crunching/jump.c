#include<stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    int itr;



    for(itr=1;itr<=N;itr+=1) //1  2  3  4
    {

        if(itr==5) // 5
           return 0;
        printf("%d\n",itr);

    }

    printf("End of the program");
}


