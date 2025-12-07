#include <stdio.h>
#include <ctype.h>
void main()
{
    char a='B';

    if(isupper(a))
    {
        printf(" character is in upper case : %c", a);
    }
    else 
    {
        printf("character is in lower case : %c",a);
    }
}