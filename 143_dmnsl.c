#include <stdio.h>
void main()
{
    int mark[2][3]={{11,22,33},{44,55,66}};

    for(int i=0; i<=1; i++)
    {
        for(int a=0; a<=2; a++)
        {
        printf("%d\n",mark[i][a]);
        }
    }
}