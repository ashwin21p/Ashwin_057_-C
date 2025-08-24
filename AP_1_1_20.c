# include<stdio.h>
    int main()
     
{
    float height, base, area;
    printf("Enter height and base of triangle:");
    scanf("%f,%f", &height, &base);

    area = 0.5 * height * base;
    printf("Area of triangle = %.2f\n", area);
    return 0;
}

         
      
        