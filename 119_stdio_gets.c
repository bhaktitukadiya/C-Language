#include <stdio.h>
#include <string.h>
void main()
{
    char a[20];
    char b[20];

    printf("enter name : ");
    gets(a);

    printf("enter last name : ");
    gets(b);

    printf(" full name : %s", strcat(a,b));
}