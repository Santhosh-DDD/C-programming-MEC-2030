
#include<stdio.h>
int main()
{
    float value;
    int width , precision;
    // read the values
    scanf("%f%d%d",&value,&width,&precision);

    printf("|%*.0*f|",width,precision,value);
    return 0;

}
