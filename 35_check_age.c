#include <stdio.h>

void main()
{
    int age;

    printf("enter your age : ");
    scanf("%d",&age);

    if(age < 13)
    {
        printf(" you are an child ");
    }
    else
    {
        printf(" you are an adult ");
    }
}