# include<stdio.h>
    int main()
     
    {
        float area, parameter, length, breadth;
            printf("Enter the length of the rectangle:");
            scanf("%f", &length);
            printf("Enter the breadth of the rectangle:");
            scanf("%f", &breadth);

            area = length * breadth;
            parameter = 2 * (length + breadth);
            printf("Area of the rectangle is: %.2f\n", area);
            printf("Parameter of the rectangle is: %.2f\n", parameter);
            return 0;
    }