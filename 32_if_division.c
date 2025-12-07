#include <stdio.h>

void main()
{
    int i,j;

    printf("enter 1st value ");
    scanf("%d",&i);

    
    printf("enter second value ");
    scanf("%d",&j);

    if(j==0)
    {
        printf("division by zero is not posible");
    }
    else{
        float answer = i/j;
        printf("division:%f",answer);
    }
}