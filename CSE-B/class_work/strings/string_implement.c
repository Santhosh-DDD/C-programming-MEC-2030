#include<stdio.h>
#include<string.h>
int main()
{
   /* char str[]="apple";

   // printf("%s",str);  //apple
    int itr;
    for(itr=0;itr<5;itr+=1)
        printf("%u ",&str[itr]);  //a p p l e
    printf("\n%u",str);*/

    char str[1000];

    scanf("%[^\n]",str);

    printf("%s",str);


}
