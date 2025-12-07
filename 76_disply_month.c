#include <stdio.h>

void main()
{
    int month;

    printf("enter number between 1 TO 12 : ");
    scanf("%d",&month);

    if(month==1)
    {
        printf(" %d : JANUARY ",month);
    }
    else if(month==2)
    {
        printf("%d : FEBRUARY ",month);
    }
    else if(month==3)
    {
        printf(" %d : MARCH", month);
    }
    else if (month==4)
    {
        printf(" %d : APRIL ", month);
    }
      else if (month==5)
    {
        printf(" %d : MAY ", month);
    }
      else if (month==6)
    {
        printf(" %d : JUNE ", month);
    }
      else if (month==7)
    {
        printf(" %d : JULY ", month);
    }
      else if (month==8)
    {
        printf(" %d : AUGEST ", month);
    }
      else if (month==9)
    {
        printf(" %d : SEPTEMBER ", month);
    }
      else if (month==10)
    {
        printf(" %d : OCTOBAR ", month);
    }
      else if (month==11)
    {
        printf(" %d : NOVEMBER ", month);
    }
      else if (month==12)
    {
        printf(" %d : DECEMBER ", month);
    }

    else
    {
        printf("please enter only 1 to 12 other digit or character are not allow");
    }
}