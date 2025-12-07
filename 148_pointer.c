#include <stdio.h>
void main()
{
    int id=101;
    int *p;
    p=&id;

    printf("memory adress of variable : %d\n",p);

    printf("value of p variable : %d",*p);

}