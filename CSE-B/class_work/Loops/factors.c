#include<stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int itr;
    for(itr=1;itr<=num;itr+=1){
        if(num%itr==0)
            printf("%d ",itr);
    }
}
