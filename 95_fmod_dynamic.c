#include <stdio.h>
#include <math.h>

void main()
{
    int a,b,ans;

    printf("enter number for division :");
    scanf("%d",&a);

    printf("enter number for b :");
    scanf("%d",&b);

    ans=fmod(a,b);

    printf("%d",ans);
    // returns the reminder od division
}