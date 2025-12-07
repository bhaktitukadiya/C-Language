#include <stdio.h>

void main()
{
    int a = 99;
    float b = 99.50;
    char grade = 'A';

    printf("%d", sizeof(a));
    printf("\n%d", sizeof(b));
    printf("\n%d", sizeof(grade));
}