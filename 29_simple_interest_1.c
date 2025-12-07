#include <stdio.h>

void main()
{
    /* calculating simple interest */
    float p,n,r;

    printf("enter p amount : ");
    scanf("%f",&p);  

    printf("enter n amunt : ");
    scanf("%f",&n);

    printf(" enter r amount :");
    scanf("%f",&r);

    /*formula for simple interst */

    float si = p*n*r/100;

    printf(" interest you will get : %f", si);


}