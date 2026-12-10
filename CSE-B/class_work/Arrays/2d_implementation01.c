#include<stdio.h>
int main()
{
      int row,col;
      scanf("%d%d",&row,&col);
      int arr[row][col];
      int i,j;
      for(i=0;i<row;i+=1)
      {
          for(j=0;j<col;j+=1)
            scanf("%d",&arr[i][j]);
      }
      for(i=0;i<row;i+=1)
      {
          for(j=0;j<col;j+=1)
              printf("%d ",arr[i][j]);

          printf("\n");
      }

      for(i=0;i<row;i+=1)
      {
          for(j=0;j<col;j+=1)
              printf("%d ",arr[j][i]);

          printf("\n");
      }
}
