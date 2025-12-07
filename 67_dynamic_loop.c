#include <stdio.h>

void main()
{
    int a,b;

    printf(" ENTER value for A,B\n");
    scanf("%d%d", &a, &b);

    for(int c=a; c<=b; c++)
    {
        printf("%d\n",c);
    }
}