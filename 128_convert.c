#include <stdio.h>
#include <ctype.h>

void main()
{
    int ch;

    printf(" enter a character : ");
    ch=getchar();
    
   if(isupper(ch))
   {
   
    printf("the character was in upper case , converted it in to lower : %c",tolower(ch));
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