#include <stdio.h>

void main()
{
    int one,two;

    printf("enter number for one ");
    scanf("%d",&one);

    printf("enter number for two ");
    scanf("%d",&two);

    if(two==0 || one==0)
    {
        printf("multipying by zero is not allow");
    }
    else
    {
        int ans = one*two;
        printf("%d",ans);
    }
}