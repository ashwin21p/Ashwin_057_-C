# include<stdio.h>
    
    int main()

    {
        float grams, Kg;
        printf("enter weight in Kg:");
        scanf("%f",&Kg);

        grams= Kg*1000;
        printf("weight in grams: %f", grams);
        return 0;

    }