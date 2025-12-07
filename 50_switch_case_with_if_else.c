#include <stdio.h>

void main()
{
    float one,two,ans;
    char choice;

    printf(" enter A for addition\n");
    printf(" enter S for subtraction\n");
    printf(" enter M for multiplication\n");
    printf(" enter D for division\n");

    printf("enter your choice (A,S,M,D)\n");
    scanf("%c",&choice);

    printf("enter value for one and two\n");
    scanf("%d%d",&one,&two);

    switch (choice)
{
    case 'A':

    ans=one+two;
    printf("answer:%d\n",ans);
    break;

      case 'S' :

    ans=one-two;
    printf("answer:%d\n",ans);
    break;

     case 'M':

    ans=one*two;
    printf("answer:%d\n",ans);
    break;

     case 'D':

      

        if (two!=0)
        {
            float dans = one / two;
            printf("answer:  %f \n",dans);
        }
        else
        {
            printf("division by zero is not allow");
        }
        break;
default:
printf("enter valid character");
break;
}
}