# include<stdio.h>
    int main()
    {
        int p , q;
        printf("enter two numbers: ");
        scanf("%d %d", &p, &q);

        if(p>q)
            printf("%d is greater than %d", p, q);
        else if(p<q)
            printf("%d is less than %d", p, q);
        else
            printf("%d is equal to %d", p, q);
    }