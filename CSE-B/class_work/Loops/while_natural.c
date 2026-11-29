#include<stdio.h> // N   1 to N
int main()
{
    int N;
    scanf("%d",&N);
    int itr;         // iteration variable
    itr = 1;        // initialization
    while(itr<=N)   // termination condition
    {
        printf("%d ",itr);
        itr+=1;//itr++;  // alteration for next process
    }
}
