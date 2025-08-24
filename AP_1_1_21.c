# include<stdio.h>
    int main()
     
    {
        float netsalary, grosssalary, allowances, deduction;
        printf("enter goss salary:");
        scanf("%f", &grosssalary);

        allowances= 0.1*grosssalary;
        deduction=  0.03*grosssalary;
        netsalary= grosssalary + allowances - deduction;
        printf("net salary = %.2f\n", netsalary);
        return 0;
    }