#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    switch(ch)
    {
    case 'a':
    case 'A':
    case 'E':
    case 'e':
    case 'i':
    case 'I':
    case 'O':
    case 'o':
    case 'u':
    case 'U':printf("Vowels");break;
    default:{
        if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
            printf("Consonants");
        else
            printf("Invalid");
    }


    }
}
