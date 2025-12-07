#include <stdio.h>
#include <ctype.h>
#include <string.h>
void main()
{
    char str[40];
    int i;

    printf("enter str : ");
    gets(str);

    int ln = strlen(str);

    for(i=0; i<=ln ; i++)
    {
        printf("%c",str[i]);
    }
    printf("converted :");

    for(i=0; i<=ln; i++)
    {
        if(islower(str[i]))
        {
        printf("%c",toupper(str[i]));
        } else
    {
        printf("%c",str[i]);
    }
    }
   
}