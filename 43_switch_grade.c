#include <stdio.h>

void main()
{
    char grade = 'A';
    switch(grade)
{
    case 'A':

    printf("excellent\n");
    break;

    case 'B':
    printf("well done\n");
    break;

    case 'C':
    printf("good\n");
    break;

    case 'D':
    printf("passed");
    break;

    case 'F':
    printf("try again");
    break;

    default :
    printf("invalid number \n");
    break;
}
}