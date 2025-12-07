#include <stdio.h>
#include <string.h>

void main()
{
    char a[10];
    char b[10];

    printf("enter the first string :");
    scanf("%s",a);

    printf("enter the second string :");
    scanf("%s",b);

    int res=strcmp(a,b);

    printf("string compare : %d",res);
}