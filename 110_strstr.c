#include <stdio.h>
#include <string.h>
void main()
{
    char a[]="built in function";
    char b[]="in";
    char*p;

    p=strstr(a,b);

    if (p)
    {
    printf("found \n");
    }
    else
    {
        printf("not foun ");
    }
}