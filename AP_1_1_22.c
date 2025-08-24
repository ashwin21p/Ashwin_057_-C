# include<stdio.h>
    int main()
{
    float net_sales, gross_sales, discount;
    printf("Enter the gross sales: ");
    scanf("%f", &gross_sales);

    discount= 0.1*gross_sales;
    net_sales= gross_sales-discount;
    printf("The net sales is: %.2f\n", net_sales);
    return 0;
}