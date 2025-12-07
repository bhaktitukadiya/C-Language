#include <stdio.h>
void main()
{
    __FILE__*ptr;

    ptr=fopen("bca.txt", 'w');

    fprintf("hello everyone ");

    fclose(ptr);
}