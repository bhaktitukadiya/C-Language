#include <stdio.h>
#include <ctype.h>
void main()
{
    char a[]="bhakti";
    int i;

    for(i=0; i<=5; i++)
    {
        printf("%c",a[i]);
    }

    printf("\n Converted String : ");

    for(i=0; i<=5; i++)
    {
        if(islower(a[i]))
        {
            printf("%c",toupper(a[i]));
        }
        else{
            printf("%c",a[i]);
        }
    }

}