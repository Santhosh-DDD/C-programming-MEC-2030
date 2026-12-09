#include<stdio.h>
#include<string.h>
int main()
{
   char name[1000];
   scanf("%[^\n]",name);
   printf("%s",name);
}

// %s  for word (won't read the space)
// [^\n] for sentence (read white space also a char)
// %s -> space and enter
//[^\n] enter
//[^A-Z] A-Z
// [^a-z] a-z
