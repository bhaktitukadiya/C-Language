#include <stdio.h>
#include <string.h>
void main()
{
    char a[]="b hakti";
    char b[10];

    strncpy(b,a,5);

    printf(" string copy :%s",b);
}