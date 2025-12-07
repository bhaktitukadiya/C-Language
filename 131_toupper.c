#include <stdio.h>
#include <ctype.h>
void main()
{
    char a;

    printf("enter a character :");
    a=getchar();

    if(islower(a))
    {
        printf("character convert in to uppercase : %c",toupper(a));
    }
    else 
    {
        printf("character is already in upper case ");
    }
}