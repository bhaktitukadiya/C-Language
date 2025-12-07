#include <stdio.h>

int add(int a, int b)
{
    int ans = a + b;

    return ans;
}
int sub(int a, int b)
{
    int ans = a - b;

    return ans;
}
// function of multiplication
int mul(int a, int b)
{
    int ans = a * b;

    return ans;
}
// function for division
float div(float a, float b)
{
    float ans = a / b;

    return ans;
}
// find simple interest
float findinterest(float pr, float rt, float time)
{
    float SI = (pr * rt * time) / 100;
    return SI;
}
// find simple interest function
void smplintrst()
{
    float pr, rt, tm, si;

    printf("principal amount : ");
    scanf("%f", &pr);

    printf("rate of interest :");
    scanf("%f", &rt);

    printf("time : ");
    scanf("%f", &tm);

    si = (pr * rt * tm) / 100;

    printf("simple interest is : %.0f", si);
}
// find squarroot function
float sqrt1(float rt)
{
    float var = rt / 9;

    return var;
}
// find odd even function
void evenodd(int num)
{
    if (num % 2 == 0)
    {
        printf("number id even : %d", num);
    }
    else
    {
        printf("number is odd : %d", num);
    }
}
// function of factoril number
int fctrl(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * fctrl(n - 1);
    }
}
// student marksheet use of array
void marksheet()
{
    char name[2][30];
    int rln[2];
    int mark[2][6];

    for (int i = 0; i < 2; i++)
    {
        printf("enter information for student %d :\n ", i + 1);
        printf("enter student name :");
        gets(name[i]);
        printf("enter roll number : ");
        scanf("%d", &rln[i]);
        printf("enter marks for 6 subject : \n");
        for (int j = 0; j < 6; j++)
        {
            printf("enter mark for subject %d : ", j + 1);
            scanf("%d", &mark[i][j]);
        }
    }
    for (int i = 0; i < 2; i++)
    {
        printf("\nmarksheet for : %s roll number : %d\n", name[i], rln[i]);

        for (int j = 0; j < 6; j++)
        {
            printf("subject %d : %d\n", j + 1, mark[i][j]);
        }
    }
}
// print seat number for 180 student
void seat_no()
{
    int sn[180];

    for (int i = 0; i < 180; i++)
    {
        sn[i] = i + 1;
        printf("%d\n", sn[i]);
    }
}
// array using of structure
struct demo
{
    int seatno;
    char name[30];
    char grade;
};

// function with return value and no argument
int store_no()
{
    int sn[180];
    int i;

    for (int i = 0; i < 180; i++)
    {
        sn[i] = i + 1;
    }
    return sn[i];
  
    
};
// find profit using structure

struct product
{
    int product_id;
    char product_name[30];
    float purchase_price;
    float sale_price;
    int qty;
    float profit;

    

};
void main()
{
   /* struct product p;

    printf("enter product ID :");
    scanf("%d",&p.product_id);

    printf("enter product name :");
    scanf("%s",&p.product_name);

    printf("enter product purchase price :");
    scanf("%f",&p.purchase_price);

    printf("enter product sale price :");
    scanf("%d",&p.sale_price);

    printf("enter quentity of product :");
    scanf("%d",&p.qty);


    printf(" profit for %s : %.2f",p.product_name,p.profit);*/



    

     int sn[180];

      store_no();

     for(int i=0; i<180; i++)
     {
        sn[i]=i+1;
         printf(" seat number :%d\n",sn[i]);
     }

    /* struct demo d1 ={101,"bhavesh sir",'A'};
     printf("%d\n",d1.seatno);
     printf("%s\n",d1.name);
     printf("%c\n",d1.grade);*/

    // seat_no();  //formula of 180 student seat number

    // marksheet();   // function of printing marksheet

    /* float pr,rt,time,SI;

     printf("enter pr amount : ");
     scanf("%f",&pr);

     printf("enter rate :");
     scanf("%f",&rt);

     printf("enter the time :");
     scanf("%f",&time);


     printf("%.2f", findinterest(pr,rt,time));*/

    /*int num;

    printf("enter number ");
    scanf("%d",&num);

    evenodd(num);*/

    // smplintrst ();

    /*   int num;

       printf("enter number ");
       scanf("%d",&num);

       printf("%d",fctrl(num));
       */
}