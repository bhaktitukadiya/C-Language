#include <stdio.h>
#include <string.h>
void main()
{
    char a[10];
    char b[10];

    printf("enter password : ");
    scanf("%s",&a);

    printf("confirm password : ");
    scanf("%s",&b);
     
     int res = strcmp(a,b);
    printf("string compare : %d",res);
}