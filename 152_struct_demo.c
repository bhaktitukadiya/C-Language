#include <stdio.h>
struct demo
{
    int rl;
    char name[20];
    int mark[6];
    float per;
};
void main()
{
    struct demo d;

    printf("enter roll : ");
    scanf("%d", &d.rl);

    printf("enter name : ");
    scanf("%s", &d.name);

    printf("enter marks for 6 subject :\n ");

    int total = 0;

    for (int i = 0; i < 6; i++)
    {
        printf("marks for subject %d : ", i + 1);
        scanf("%d", &d.mark[i]);

        total = total + d.mark[i];

        d.per=total/6;
    }
    printf("roll no\t\t name \t\t total\t\t percentage \t\t grade \n");
    printf("%d\t\t",d.rl);
    printf("%s\t\t",d.name);
    printf(" %d\t\t", total);
    printf(" %.2f\t\t\t",d.per);

    if(d.per >= 90)
    {
        printf(" A");
    }
    else
    {
        printf("B");
    }

}