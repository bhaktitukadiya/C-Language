#include <stdio.h>

void main()
{
    int a,b,c;

    printf(" enter term:");
    scanf("%d",&c);

    for ( a = 1; a <= c; a++)
{
    for ( b=1; b<a; b++)
    {
    printf("");
    }
    for (b=a; b<=c; b++)
    {
        printf(" bhavesh sir ");
    }
    printf("\n");
}
}