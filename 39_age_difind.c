#include <stdio.h>

void main()
{
    int age;

    printf(" enter your age:");
    scanf("%d",&age);


    if (age < 13)
{
    printf("you are a child");
}
else if (age >=13 && age <=19)
{
    printf("you are teenager");
}
else if (age >=20 && age <=60)
{
    printf("you are an adult");
}
else if(age >= 60 && age <=150)
{
    printf("you are senior");
}
else
{
    printf("invalid number ");
}

}
