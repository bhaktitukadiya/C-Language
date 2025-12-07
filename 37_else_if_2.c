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
    if (num > 4)
    {
        printf("enter valid number");
    }
    else if(num==1)
    {
        printf("BCA");
    }
    else if (num==2)
    {
        printf("BA");
    }
    else if (num==3)
    {
        printf("BA");
    }
    else
    {
        printf("B.COM");
    }
}