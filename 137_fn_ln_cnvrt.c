#include <stdio.h>
#include <ctype.h>
#include <string.h>
void main()
{
    char str;

    printf("enter str : ");
    str=getchar();

   if(islower(str))
   {
    printf("%c",toupper(str));
   }
   else{
    printf("%c",str);
   }
   
}