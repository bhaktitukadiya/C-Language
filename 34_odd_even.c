#include <stdio.h>

void main()
{
    int num;

    printf("enter any number ");
    scanf("%d",&num);

    if (num % 2 == 0)
    {
        printf("the enter number is even");
    }
    else
    {
        printf("ODD");
    }
}