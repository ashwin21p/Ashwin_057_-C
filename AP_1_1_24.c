# include <stdio.h>
 int main()
{
    float value1, value2, Val_1, Val_2;
    printf("Enter value1: ");
    scanf("%f", &value1);
    
    printf("Enter value2: ");
    scanf("%f", &value2);

    Val_1 = value2;
    Val_2 = value1;
    printf("new value of value1: %.2f\n", Val_1);
    printf("new value of value2: %.2f\n", Val_2);
    return 0;
}
