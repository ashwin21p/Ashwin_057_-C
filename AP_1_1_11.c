# include<stdio.h>
    
    int main()

    {
        float grams, Kg;
        printf("enter weight in grams:");
        scanf("%f",&grams);

        Kg = grams/1000;
        printf("weight in Kg: %f", Kg);
        return 0;

    }