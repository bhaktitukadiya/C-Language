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

     printf(" total %f", total);
}