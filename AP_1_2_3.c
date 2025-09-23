# include <stdio.h>
int main()
{
    float net_salary, gross_salary, allowances, deductions;
    printf("Enter the gross salary: ");
    scanf("%f", &gross_salary); 

    if(gross_salary>10000)
    {
        allowances= gross_salary * 0.1;
        deductions = gross_salary * 0.03;
        net_salary = gross_salary + allowances - deductions;
        printf("Net Salary: %.2f\n", net_salary);
    }
    else if(gross_salary>5000)
    {
        allowances = gross_salary * 0.07;
        deductions = gross_salary * 0.02;
        net_salary = gross_salary + allowances - deductions;
        printf("Net Salary: %.2f\n", net_salary);
    }
        else 
    {    
        net_salary = gross_salary; // No allowances or deductions
        printf("Net Salary: %.2f\n", net_salary);
    }
        return 0;
    }
