#include<stdio.h>
int main()
{
    int row,col;
    scanf("%d%d",&row,&col);
    int arr1[row][col];
    int arr2[row][col];
    int i,j;
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
            scanf("%d",&arr1[i][j]);
    }
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
            scanf("%d",&arr2[i][j]);
    }
    int sum[row][col];
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
            sum[i][j] = arr1[i][j] + arr2[i][j];
    }

    for(i=0;i<row;printf("\n"),i+=1)
    {
        for(j=0;j<col;j+=1)
             printf("%d ",sum[i][j]);
    }
}
