#include <stdio.h>
#include <string.h>
union Data
{
    int id;
    float price;
    char book[20];
} d;

void main()
{
    d.id = 10111;
    d.price = 222.23;
    strcpy(d.book, " programming ");

    printf(" id is : %d\n", d.id);
    printf("price : %f\n", d.price);
    printf("book name : %s\n", d.book);
}