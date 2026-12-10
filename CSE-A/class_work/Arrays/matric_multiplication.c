#include<stdio.h>
int main()
{
    int row,col;
    scanf("%d%d",&row,&col);
    int arr1[row][col];
    int arr2[row][col];
    int multi[row][col];
    int i,j;
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1){
            scanf("%d",&arr1[i][j]);
            multi[i][j]=0;
        }
    }
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
            scanf("%d",&arr2[i][j]);
    }

    // multiplication process

    int k;
    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
        {
            for(k=0;k<row;k+=1)
                multi[i][j]+= (arr1[i][k] * arr2[k][j]);
        }
    }

    for(i=0;i<row;i+=1)
    {
        for(j=0;j<col;j+=1)
           printf("%d ",multi[i][j]);

           printf("\n");
    }

}
