#include <stdio.h>
#include <ctype.h>
void main()
{
    char ch;

   printf("enter a character :");
   scanf("%c",&ch);

   if(isupper(ch))
   {
    ch=tolower(ch);
    printf("the character was in upper case , converted it in to lower : %c",ch);
   }
   else if (islower(ch))
   {
    printf("character is already in lowercase : %c",ch);
   }
   else
   {
    printf("the enter character is not alphabetic later");
   }


}