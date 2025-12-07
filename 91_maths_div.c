#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void main()
{
    div_t res=div(98,13);

    printf("quotient : %d\n", res.quot);
    printf("reminder : %d\n", res.rem);
}