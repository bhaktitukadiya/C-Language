#include <stdio.h>

void main()
{
    char ch;

    printf(" enter characyer : ");
    scanf("%c",&ch);

    if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'
    ||ch=='a'||ch=='e'||ch=='i'||ch=='o')
    {
        printf("%c is vowel :",ch);
    }
    else{
        printf(" %c is consonant",ch);
    }
}