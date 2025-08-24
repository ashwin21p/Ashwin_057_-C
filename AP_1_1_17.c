# include<stdio.h>
    int main()
    
{
    float area, parameter, side;
    printf("Enter the side of the square:");
    scanf("%f", &side);
    
    area = side * side;
    parameter = 4 * side;
    printf("Area of the square is: %.2f\n", area);
    printf("Parameter of the square is: %.2f\n", parameter);
    return 0;
}