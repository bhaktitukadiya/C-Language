#include <stdio.h>
#include <string.h>
void main()
{
    char a[]="i live in gujrat state ";
    char*p;

    p=strchr(a,'i');

    printf("%s",p);
}