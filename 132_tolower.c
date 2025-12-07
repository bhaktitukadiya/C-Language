#include <stdio.h>
#include <ctype.h>
void main()
{
    char ch;

    printf("enter any character : ");
    ch=getchar();

    if(isupper(ch))
    {
        printf("converted in to lower case : %c",tolower(ch));
    }
    else 
    {
        printf("is already lower case : %c",ch);
    }
}