#include <stdio.h>

void main()
{
    int a,b,c;

    printf(" ENTER start value :\n");
    scanf("%d", &a);

    printf(" ENTER ending value :\n");
    scanf("%d",&b);

    if(a >= b)
       {
        printf(" starting value must be less then b");
       }
      
    else
      {
        for(c=a; c<=b; c++)
        {
         printf("%d\n",c);
        }
    }
}