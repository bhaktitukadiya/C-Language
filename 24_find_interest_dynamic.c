#include <stdio.h>

void main()
{
    int p;
    float r;
    int n;

    printf("enter the value for princepal amount");
    scanf("%d",&p);

    printf("rate of interest");
    scanf("%f",&r);

    printf("number of the year");
    scanf("%d",&n);

    double ans = (p*r*n)/100;

    printf("interest you will reciev :%f",ans);
}