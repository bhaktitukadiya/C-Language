#include <stdio.h>
void main()
{
    int id[4]={11,22,33,44};

    int *ptr=id;

    for(int i=0; i<4; i++)
    {
        printf("%d\n",(ptr+i));
    }
}