#include <stdio.h>
#include <string.h>
void main()
{
    char fn[20];
    char ln[20];

    printf(" enter first name :");
    scanf("%s", &fn);

    printf("enter last name :");
    scanf("%s",&ln);

    strcat(fn,ln);

    printf(" full name :%s",fn,ln);
}