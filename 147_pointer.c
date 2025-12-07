#include <stdio.h>

void total(int a, int b)
{

    int *p, *q;

    p = &a;
    q = &b;

    printf("memory location of A :%d \n ", p);
    printf("memory location of B :%d\n", q);

    int sum = *p + *q;
    printf(" total of both value : %d", sum);
}
void main()
{
    int a, b;

    printf("enter rirst value  : ");
    scanf("%d", &a);

    printf("enter second value  :");
    scanf("%d", &b);

    total(a, b);
}