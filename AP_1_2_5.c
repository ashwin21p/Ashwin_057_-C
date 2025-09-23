# include<stdio.h>
  int main()
  {
    float net_sale, gross_sale, discount;
    printf("Enter the gross sale amount: ");
    scanf("%f", &gross_sale);
    
    if (gross_sale>20000)
   {
        discount = 0.15 * gross_sale;
        net_sale = gross_sale - discount;
        printf("the net sale amount is: %.2f\n", net_sale);
    } 
    else if (gross_sale >10000) 
    {
        discount = 0.1 * gross_sale;
        net_sale = gross_sale - discount;
        printf("the net sale amount is: %.2f\n", net_sale);
    } 
    else 
    {
        discount = 0.05 * gross_sale;
        net_sale = gross_sale - discount;
        printf("the net sale amount is: %.2f\n", net_sale);
    }
        return 0;
    }