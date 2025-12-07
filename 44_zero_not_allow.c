#include <stdio.h>

void main()
{
    int a,b;

    printf("enter number for a");
    scanf("%d",&a);

    printf("enter number for b");
    scanf("%d",&b);

    if (a==0||b==0)
    {
        printf("multiply by zero is not allow ");
    }
    else
    {
        int ans=a-b;
        printf("%d",ans);
    }
}