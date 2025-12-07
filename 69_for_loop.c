#include <stdio.h>

void main()
{
    int a,b,c;

    printf("choose number for (A,B,C)");
    scanf("%d %d",&a,&b);

    for( c =a; c<=b; c++)
    {
        printf("%d Bhakti\n",c);
    }
    
}