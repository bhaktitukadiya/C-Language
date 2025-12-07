#include <stdio.h>
#include <stdlib.h>
void main()
{
    FILE *fptr;

    fptr=fopen("text.txt","w");

    if(fptr==NULL)
    {
        printf("computer will not able to creat file ");
        exit(0);
    }
    else{
        printf("file execute successfuly ");
    }

}