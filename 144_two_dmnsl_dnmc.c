#include <stdio.h>
void main()
{
    int fa, sa;

    printf("inter first array : ");
    scanf("%d", &fa);

    printf("enter second array : ");
    scanf("%d", &sa);

    int mark[fa][sa];


    for (int i = 0; i < fa; i++)
    {
        for (int a = 0; a < sa; a++)
        {
            printf("enter elements %d %d : ",i,a);
            scanf("%d", &mark[i][a]);
        }
    }
    for(int i=0; i<fa; i++)
    {
        for (int a=0; a<sa; a++)
        {
            printf(" %d\n",mark[i][a]);
        }
    }
}