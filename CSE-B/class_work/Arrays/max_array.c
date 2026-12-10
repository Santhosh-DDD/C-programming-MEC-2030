
#include<stdio.h>
int main()
{
    int size;
    scanf("%d\n",&size);
    int arr[size];
    int itr;
    for(itr=0;itr<size;itr+=1)
        scanf("%d",&arr[itr]);

    // process find maximum
    int max = arr[0];
    for(itr=1;itr<size;itr+=1)
    {
        if(max > arr[itr])
            max = arr[itr];
    }
    printf("MAx %d",max);
}
