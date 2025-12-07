#include <stdio.h>

void main()
{
    int i,j;

    printf("enter the number that you want to display the table : ");
    scanf("%d",&j);

    for(i=1; i<=10; i++)
    {
       printf("%d * %d =%d\n",j,i,j*i);
    }
}