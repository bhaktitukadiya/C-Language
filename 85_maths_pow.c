#include <stdio.h>
#include <math.h>

void main()
{
    // returns the power of base
     int a,b;
    double ans;

    printf("enter base number  :");
    scanf("%d", &a);

    printf("enter power : ");
    scanf("%d", &b);

    ans=pow(a,b);
    printf("Power : %.2f",ans);
}