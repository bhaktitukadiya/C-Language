#include <stdio.h>
void main()
{
    int marks[3];
    int i;
    
    for ( i=0; i<3; i++)
    {
        printf("enter marks for subject %d: ",i+1);
        scanf("%d",&marks[i]); 
    }
     //  printf("marks :\n ");

       for(i=0; i<3; i++)
       {
        printf("subject %d: %d\n",i+1,marks[i]);
       }
}