#include <stdio.h>
#include <string.h>
void main()
{
    int a[20];
    int b[20];

    printf("enter name : ");
    gets(a);

    printf("enter last name : ");
    gets(b);

    printf(" full name : %s", strcat(a,b));
}