# include<stdio.h>
   
    int main()
     
    {
        float interest,principle,rate,time;
        printf("enter principle, rate and time:");
        scanf("%f,%f,%f",&principle,&rate,&time);

        interest=(principle*rate*time)/100;
        printf("simple interest is: %f", interest);
        return 0;
    }
