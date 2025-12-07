#include <stdio.h>

void main()
{
    int a,b;
     
     printf(" enter two value :");
     scanf("%d %d", &a, &b);

     if (a>0 && b>0)
     {
        int addition =a+b;
        printf("addition is : %d", addition);
     }
     else 
     {
        printf("only positive nymber allow");
     }
}