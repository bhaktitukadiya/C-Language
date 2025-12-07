#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void main()
{
    // it will reterns the qutient and reminder after division
    int a,b;

    printf("enter number a:");
    scanf("%d",&a);

    printf("enter number b :");
    scanf("%d",&b);

    div_t res= div(a,b);

    printf("qutient : %d\n",res.quot);
    printf("reminder : %d",res.rem);
}