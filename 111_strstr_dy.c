#include <stdio.h>
#include <string.h>
void main()
{
    char a[10];
    char b[10];
    char*p;

    printf("enter string :");
    scanf("%s",&a);

    printf("string:");
    scanf("%s",&b);

    p=strstr(a,b);

    if (p)
    {
    printf("found \n");
    }
    else
    {
        printf("not found ");
    }
}