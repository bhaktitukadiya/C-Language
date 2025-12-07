#include <stdio.h> 

void main()
{
    int one,two,ans;
    char i;
    printf("enter your choice(+,*,-./)");
    scanf("%c",&i);

    switch (i)
    {
        case '+':

     printf("enter value for one");
     scanf("%d",&one);

     printf("enter value for two");
     scanf("%d",&two);
      
    ans=one+two;
    printf("%d",ans);
     break;

     case '*':
     
     printf("enter value for one");
     scanf("%d",&one);

     printf("enter value for two");
     scanf("%d",&two);
      
    ans=one*two;
    printf("%d",ans);
     break;

     case '-':
     
     printf("enter value for one");
     scanf("%d",&one);

     printf("enter value for two");
     scanf("%d",&two);
      
    ans=one-two;
    printf("%d",ans);
     break;

     case '/':
     
     printf("enter value for one");
     scanf("%d",&one);

     printf("enter value for two");
     scanf("%d",&two);
      
    ans=one/two;
    printf("%d",ans);
     break;

     default:
     printf("enter appropriat sign");

    }
}