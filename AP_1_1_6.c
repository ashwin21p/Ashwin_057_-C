# include <stdio.h>

    int main()
    {
        int hours, minutes;
        printf("Enter hours:");
        scanf("%d", &hours);

        minutes = hours * 60;
         printf("Total minutes = %d\n", minutes);
        return 0;

    }