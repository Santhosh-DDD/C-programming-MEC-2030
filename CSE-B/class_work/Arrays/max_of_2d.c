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
      // maximum of all the element
      int max = arr[0][0];
      for(i=0;i<row;i+=1)
      {
          for(j=0;j<col;j+=1)
                if(max > arr[i][j])
                      max = arr[i][j];
      }
      printf("%d",max);
}
