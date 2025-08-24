# include <stdio.h>

    int main()
    {
        int minutes, hours;
        printf("Enter minutes:");
        scanf("%d", &minutes);

        hours= minutes/60;
         printf("Total hours = %d\n", hours);
        return 0;

    }