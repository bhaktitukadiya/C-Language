#include <stdio.h>
#include <ctype.h>
void main()
{
    char a='b';

    if(islower(a))
    {
        printf("character is in lower case :%c",a);
    }
    else{
        printf("character is in upper case : %c",a);
    }
}