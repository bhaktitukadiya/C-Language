#include <stdio.h>

void main()
{
    int a,b;
    printf("enter start value");
    scanf("%d",&a);

    printf("enter end value");
    scanf("%d",&b);

    do
    {
        if(a%2==0)
        {
        printf("%d\tnumber is even:\n",a);
        }
        else
        {
            printf("%d\tnumber is ODD:\n",b);
        }
       a++; 
    } while (a<=b);
    
    
}