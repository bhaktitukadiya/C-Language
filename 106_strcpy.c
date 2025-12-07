#include <stdio.h>
#include <string.h>
void main()
{
    char a[10]="bhakti";
    char b[10];

    strcpy(b,a);

    printf("string copy : %s",b);
}