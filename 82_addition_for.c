#include <stdio.h>

void main()
{
    int a,b,ans;
    do{
    printf("enter for a and b :");
    scanf("%d \n %d ",&a,&b);

    ans=a+b;
    }
    while (a==0 || b==0);
    {
        printf("%d",ans);
    }
    
}