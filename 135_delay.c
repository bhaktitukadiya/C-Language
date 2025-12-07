#include <stdio.h>
#include <unistd.h>
void main()
{
    printf("printf immedently : ");

    sleep(4);

    printf("\nprintf after 4 second : ");
}