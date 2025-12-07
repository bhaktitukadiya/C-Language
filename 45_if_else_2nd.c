#include <stdio.h>

void main()
{
    printf("emter M for multiplication\n");
    printf("enter A for addition\n");
    printf("enter S for subtraction\n");

    char ch;

    printf("enter your choice\n");
    scanf("%c",&ch);

    if (ch == 'M'||ch=='m')
    {
        int a,b;
        printf("enter first value");
        scanf("%d",&a);

        printf(" enter second value");
        scanf("%d",&b);

        int ans=a*b;
        printf("%d",ans);
    }
     else if (ch == 'A'||ch=='a')
    {
        int a,b;
        printf("enter first value");
        scanf("%d",&a);

        printf(" enter second value");
        scanf("%d",&b);

        
        int ans=a+b;
        printf("%d",ans);
    }
       else if (ch == 'S'||ch=='s')
    {
        int a,b;
        printf("enter first value");
        scanf("%d",&a);

        printf(" enter second value");
        scanf("%d",&b);

        int ans=a-b;
        printf("%d",ans);
    }
     else 
     { 
        printf("invalid choice: please enter only A,M or S ");
     }
}