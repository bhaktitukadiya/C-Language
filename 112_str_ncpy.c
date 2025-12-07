#include <stdio.h>
#include <string.h>
void main()
{
    char a[10];
    char b[10];

    printf(" enter string :");
    scanf("%s",a);

    printf("%s", strncpy(b,a,4));
}