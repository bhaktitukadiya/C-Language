#include <stdio.h>
#include <stdlib.h>
void main()
{
    FILE *fptr;
    char ch;

    fptr= fopen("text.txt", "w");

    while(1)
    {
    ch= fgetc(fptr);

    if(ch==EOF)
    {
        break;
    }
    else
    {
        printf("%c",ch);
    }
    
    }
}