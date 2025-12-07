#include <stdio.h>
#include <ctype.h>
#include <string.h>
void main()
{
    char fn[10];
    char ln[10];
    char fullnm[20];
    
    int i;

    printf("enter first name : ");
    gets(fn);

    printf("enter last name : ");
    gets(ln);

    strcat(fn,ln);
    strcpy(fullnm,fn);

   printf("full name is :  %s",fullnm);

   int lt=strlen(fullnm);

   printf("\n");

   printf("converted in uppercase :");
  
   for (i=0; i<=lt; i++)
   { 
    printf("%c",toupper(fullnm[i]));
   }
   
}