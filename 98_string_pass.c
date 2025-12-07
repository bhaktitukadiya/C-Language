#include <stdio.h>
#include <string.h>

void main()
{
    char pass[4];

    printf("enter the password : ");
    scanf("%s",&pass);

    int sl=strlen(pass);

    printf(" lenth = %d\n",sl);

    if(sl<=4)
    {
    printf("password is week ");
    }
    else if(sl>=5 && sl<=7)
    {
        printf("password is strong ");
    }
    else
    {
        printf("password is very strong ");
    }
}