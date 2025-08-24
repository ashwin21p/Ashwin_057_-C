# include <stdio.h>
    
    int main()
    {
        float dollars, rupees;
        printf("enter rupees:");
        scanf("%f",&rupees);
        
        dollars= rupees*48;
        printf("equivalent dollars: %f", dollars);
        return 0;
    }