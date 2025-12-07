#include <stdio.h>

void main()
{
    int grm;
    // ask the user to enter the weight in grams 
    printf("enter the value of grm");
    scanf("%d",&grm);

    double kg = grm/1000;

    printf("kg : %f",kg);
}