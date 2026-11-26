
#include<stdio.h>
void main()
{
     int val=10;
     char ch='a';
     float c=3.14;
     printf("%d\n%c\n%f",val,ch,c);
     printf("%d\t%c\t%f",val,ch,c); //10      a       3.140000
     printf("%f\r%c\r%d",c,ch,val); //3.140000 --> replaces next next values
}
/* if u use \n
10
a
3.140000
*/
