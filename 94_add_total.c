#include <stdio.h>

void main()
{
    int num,sum=0;

    for(; ; )
    {
    printf("enter number for sum :");
    scanf("%d \n",&num);

    sum=sum+num;
    if(num==0)
    {
         printf(" total is : %d\n",sum);
         break;
    }
    }
   
}