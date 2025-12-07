#include <stdio.h>

void main()
{
    int basic_salary,loan;

    printf("enter the basic salary :");
    scanf("%d",&basic_salary);

    printf("enter loan amount (if any, else press 0) :");
    scanf("%d",&loan);

    int DA=(50*basic_salary)/100;

    int HRA=(15*basic_salary)/100;

    int MA= 500;

    int EPF=(12*basic_salary)/100;

    int gross_salary=basic_salary+DA+HRA+MA+EPF;
    printf("Gross Salary: %d\n",gross_salary);

    int PFT=200;

    int TDS =(10*gross_salary)/100;

    int NET_SALARY=gross_salary-TDS-PFT-loan;

    printf("da is %d\n",DA);
    printf("hra is %d\n",HRA);
    printf("ma is :%d\n",MA);
    printf("epf is : %d\n",EPF);
    printf("pft : %d\n",PFT);
    printf("tds is : %d\n",TDS);
    printf("\nNET SALARY IS : %d",NET_SALARY);
}