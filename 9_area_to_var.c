#include <stdio.h>

void main()
{
    int L,W,AREA;

    printf("enter the lenth : ");
    scanf("%d",&L);

    printf("enter the width : ");
    scanf("%d",&W);

    AREA = L*W;

    printf(" area of plot is : %d",AREA);

    float var = AREA/9;

    printf ("VAR : %f", var);
}