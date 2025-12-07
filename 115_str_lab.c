#include <stdio.h>
#include <string.h>
void main()
{
    char FN[10];
    char LN[10];

    printf("enter the first name ;");
    scanf("%s",&FN);

    printf("enter the last name : ");
    scanf("%s",LN);

  int FNlen=strlen(FN);
  int LNlen=strlen(LN);

  if(strlen(FN) > 3 && strlen(LN)>3)
  {
    strcat(FN,LN);

    printf("FULL name : %s",FN,LN);
  }
  else
  {
    printf("character need more than 3 ");
  }
}