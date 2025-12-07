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


    printf("string compare : %d",strncmp(a,b,3));
}