#include<stdio.h>
int main()
{
    float val;
    int width,precision;
    scanf("%f%d%d",&val,&width,&precision);

    //  float --> width & precision
    printf("|%0*.*f|",precision,width,val);
                     //width  precision val

    //input --> 3.8675675 3 8  o/p -> |___3.867|

    return 0;
}
