#include <stdio.h>
#include <string.h>
void main()
{
    char pass[10];
    char cpass[1];

    printf("enter the password :");
    scanf("%s",pass);

    printf("confirm password :");
    scanf("%s",cpass);

    int res=strcmp(pass,cpass);

    printf(" %s",res);
}