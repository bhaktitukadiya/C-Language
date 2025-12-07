#include <stdio.h>

void main()
{
    int one,two,ans;
    char sign;

    printf("enter sign (+,*,-,/)");
    scanf("%c",&sign);

   /* printf("enter number for one");
    scanf("%d",&one);

    printf("enter number for two");
    scanf("%d",&two);*/

    switch(sign)
{
    case '+':

      ans=one+two;
      printf("%d",ans);

    printf("enter number for one");
    scanf("%d",&one);

    printf("enter number for two");
    scanf("%d",&two);
    break;

    case '*':

          ans=one*two;

    printf("enter number for one");
    scanf("%d",&one);

    printf("enter number for two");
    scanf("%d",&two);
    break;

    case '-':

          ans=one-two;

    printf("enter number for one");
    scanf("%d",&one);

    printf("enter number for two");
    scanf("%d",&two);
    break;

    case '/':

   ans=one/two;

    printf("enter number for one");
    scanf("%d",&one);

    printf("enter number for two");
    scanf("%d",&two);
    break;


    default :
    printf("invalid number \n");
    break;
}
}