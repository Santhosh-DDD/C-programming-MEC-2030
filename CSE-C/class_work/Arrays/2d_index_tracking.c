#include<stdio.h>
int main()
{
    int arr[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{12,13,14,15}};

    int i,j;
    for(i=0;i<3;printf("\n"),i+=1)
    {
        for(j=0;j<4;j+=1)
            printf("%2d ",arr[i][j]);


    }
}
