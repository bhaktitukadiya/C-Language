#include <stdio.h>

void  main()
{
    printf("enter 1 for BCA\n");
    printf("enter 2 for BA\n");
    printf("enter 3 for BBA\n");
    printf("enter 4 for B.com\n");

    printf("\n");
    
    int num;

    printf("enter number");
    scanf("%d",&num);
    if (num==1)
    {
        printf("C\nHTML\nCF");
    }
    else if(num==2)
    {
        printf("marketing\nfinance\noc");
    }
    else if (num==3)
    {
        printf("BBA");
    }
    else if(num==4)
    {
        printf(" B.COM");
    }
    else
    {
        printf("invalid number please enter the correct number");
    }
}