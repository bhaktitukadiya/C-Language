#include <stdio.h>

void main()
{
    int html,c,java,paython,android,dotnet;

    printf(" enter marks for HTML : ");
    scanf("%d",&html);

    printf(" enter marks for C : ");
     scanf("%d",&c);

    printf(" enter marks for JAVA : ");
     scanf("%d",&java);

    printf(" enter marks for PAYTHON : ");
     scanf("%d",&paython);

    printf(" enter marks for ANDROID : ");
     scanf("%d",&android);

    printf(" enter marks for DOTNET : ");
     scanf("%d",&dotnet);

     float total =  html+c+java+paython+android+dotnet;
     printf("\ntotal %f", total);

     float per=total/6;
     printf("\nper%f",per);

     if(per==90)
   {
    printf("\nA+");
   }
   else if(per==80)
   {
    printf("\nA");
   }
    else if(per==70)
   {
    printf("\nB+");
   }
    else if(per==60)
   {
    printf("B");
   }
    else if(per==50)
   {
    printf("\nC+");
   }
   else if(per==40)
   {
    printf("\nC");
   }
   else
    {
    printf("\nD");
   }
}