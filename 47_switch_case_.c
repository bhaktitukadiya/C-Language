#include <stdio.h> 

void main()
{
    char i;
    printf("enter your choice(+,*,-./)");
    scanf("%c",&i);

    switch (i)
    {
        case '+':
     printf("addition");
     break;

     case '*':
     printf("miltiplication");
     break;

     case '-':
     printf("subtraction");
     break;

     case '/':
     printf("division");
     break;

     default:
     printf("enter appropriat sign");

    }
}