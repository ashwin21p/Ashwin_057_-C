# include <stdio.h>

int main()
{
    int x, y;
    printf("enter x: ");
    scanf("%d", &x);
    
    printf("enter y: ");
    scanf("%d", &y);

    printf("addition is:%d\n", x+y);
    printf("subtraction is:%d\n", x-y);
    printf("multiplication is:%d\n", x*y);
    printf("division is:%d\n", x/y);
    return 0;
}