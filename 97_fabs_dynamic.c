#include <stdio.h>
#include <math.h>

void main()
{
    // it return the negative value into positive valu

    int a,ans;

    printf("enter negativ number :");
    scanf("%d",&a);

    ans=fabs(a);

    printf("fabs : %d",ans);
}