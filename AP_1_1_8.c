# include <stdio.h>
    
    int main()
    {
        float dollars, rupees;
        printf("enter dollars:");
        scanf("%f",&dollars);
        
        rupees = dollars/48;
        printf("equivalent rupees: %f",rupees);
        return 0 ;
    }