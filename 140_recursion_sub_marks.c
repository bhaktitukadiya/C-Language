#include <stdio.h>
void main()
{

int marks;
int total=0;

for(int i=0; i<6; i++)
{
    printf("enter marks for sub  %d : ",i+1);
    scanf("%d",&marks);

    total=total+marks;
}
printf("%d",total);
}