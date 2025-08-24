# include<stdio.h>
    int main()

{
    float total, score1, score2, score3, average;
    printf("Enter the score of three subjects: ");
    scanf("%f, %f, %f", &score1, &score2, &score3);

    total= score1+score2+score3;
    average= total/3;
    printf("The average score is: %.2f\n", average);
    printf("The total score is: %.2f\n", total);
    return 0;
}
