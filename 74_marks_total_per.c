#include <stdio.h>

void main()
{
    float marks,total=0,i;
    float per;

    for(i=1; i<=3; i++)
    {
        printf("enter marsks for subject %.0f :",i);
        scanf("%f", &marks);
        total += marks;
    }
        printf("total is : %f\n",total);
          per=total/3;
        printf("percentage is :%f\n",per);

        if(per>=70)
        {
            printf("distiction");
        }
        else if(per>=60)
        {
            printf("first class");
        }
        else if(per>=50)
        {
            printf("second class");
        }
        else if (per>=40)
        {
            printf("pass class");
        }
        else
        {
            printf("butter luck next time");
        }
      
}