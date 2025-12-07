#include <stdio.h>
#include <string.h>
void main()
{
    char a[]="bhakti\t";
    char b[]="joshi";

    strcat(a,b);

    printf("%s",a,b);
}