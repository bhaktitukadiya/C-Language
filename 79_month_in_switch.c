#include <stdio.h>

void main()
{
    int mo;
    printf(" enter number you want to know the moth : ");
    scanf("%d",&mo);

    if(mo>12)
    {
        printf("enter number between 1 to 12 only");
    }
    switch(mo)
    {
        case 1:
        printf(" %d : IS JANUARY",mo);
        break;

        case 2:
         printf("%d : FEBRUARY ",mo);
        break;

        case 3:
         printf(" %d : MARCH", mo);
        break;

        case 4:
         printf(" %d : APRIL ", mo);
        break;

        case 5:
         printf(" %d : MAY ", mo);
        break;

        case 6:
        printf(" %d : JUNE ", mo);
        break;

        case 7:
        printf(" %d : JULY ", mo);
        break;

        case 8:
         printf(" %d : AUGEST ", mo);
        break;

        case 9:
        printf(" %d : SEPTEMBER ", mo);
        break;

        case 10:
        printf(" %d : OCTOBAR ", mo);
        break;

        case 11:
        printf(" %d : NOVEMBER ", mo);
        break;

        case 12:
        printf(" %d : DECEMBER ", mo);
        break;
    }
}